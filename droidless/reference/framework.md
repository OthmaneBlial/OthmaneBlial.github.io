# Android calls in Blood

The Android environment lives in [runtime/src](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/). At an invoke, the [interpreter](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/interpreter.blood) resolves an APK method or enters the [platform dispatcher](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/framework.blood). Platform handlers match types and method signatures, return a result word, raise a catchable guest exception or decline the call. If no handler accepts it, execution stops with the missing descriptor and a short DEX stack.

## Launch, Back and results

[Application and Activity](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/activity.blood) objects have normal guest identities. The [transition queue](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/transitions.blood) drives lifecycle changes, including explicit intents, finish and result delivery. [Intent extras](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/extras.blood) support selected typed values. [Parcels](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/parcel.blood) can call guest creators. Serializable references within the same VM have narrower semantics than Java object serialization. [Fragments](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/fragments.blood) can mount guest views. There is no general Android system task manager, process recreation or fragment back stack.

```sh
target/blood/droidless run --headless --ephemeral fixtures/generated/results.apk \
  --click 'Open child' --click 'Return result' --trace-lifecycle
```

Look for `Result 7:-1:at finish:image/png`. Replace the second click with `--back` to see the cancellation path. The fixture mutates the source after finish to test when result data is copied.

## Resources and views

- The virtual environment exposes SDK 21, density 1 and 160 dpi. This selects guest code paths. It does not imply full API 21 coverage. Use `--size 390x844` for repeatable dimensions.
- [Resource lookup](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/resources.blood), [themes](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/themes.blood) and [typed arrays](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/typed_array.blood) supply strings, arrays, colors, styles, dimensions, layouts and drawables. [Inflation](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/inflater.blood) handles selected XML attributes, include, merge, guest factories and deferred inflation.
- [Layout](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/layout.blood) covers common linear, weighted, frame, relative and grid arrangements. [Custom measurement](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/measurement.blood) calls guest overrides. Text metrics, wrapping, styles, vector paths and system controls are approximate. There is no general Android Canvas, OpenGL or native library support.
- [ListActivity](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/list_activity.blood) installs a default list or finds `android.R.id.list` in a custom layout. The [Android list contract](https://developer.android.com/reference/android/app/ListActivity) connects the empty view, adapter and `onListItemClick` callback.
- [Adapters](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/adapters.blood) bind cells, listen for data changes and obtain guest item IDs. Materialization is bounded at 2,048 cells. The [grid fixture](https://github.com/OthmaneBlial/droidless/blob/main/examples/grids/) checks a 64-bit ID, rebinding, image counts and collection of old cells.
- [Bitmap handling](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/bitmaps.blood) reads dimensions and retains original compressed bytes for platform decoding. [SwpieView](storage.md#selected-pictures) exercises JPEG, PNG and WebP files from an explicit grant.

## Actions and callbacks

[Events](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/events.blood) validate targets, call the guest, process due work and activity changes, update layout and collect unreachable objects. Hosts draw the new snapshot. Headless output uses Android visibility codes 0, 4 and 8 for visible, invisible and gone. Inactive or covered controls cannot be addressed as active handles.

| Interaction | Replay | What runs |
|:--|:--|:--|
| Button | `--click Increment` | Click listener on the reachable control |
| Edit | `--input-at 1 Body` | Text change, selection and [watcher callbacks](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/editable.blood) |
| Key | `--key 7` | Paired [Android key events](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/keys.blood) for the listener |
| Menu | `--menu-item Delete` | [Prepare and select](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/menus.blood) an enabled entry |
| Slider, picker, spinner | `--choose-at 0 28` | [Value change](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/choices.blood) or [item selection](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/spinner.blood) |
| Touch | `--tap 100 200` | Down and up in guest coordinates |
| Drag | `--touch down 300 300 --advance-ms 30 --touch move 50 300 --touch up 50 300` | [Single-pointer dispatch](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/touch.blood) and [gesture detection](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/gestures.blood) |
| Back | `--back` | Topmost [dialog](https://github.com/OthmaneBlial/droidless/blob/main/runtime/src/dialogs.blood) or foreground Activity |

Indices start at zero. Use `--trace-framework` to inspect calls and `--trace-bytecode` to prove the app entered its own listener. The hosts connect real controls to this interface. The browser does not implement application arithmetic or note editing rules.

## State and time

[Files and SQLite](storage.md) support persistence in the Notepad scenario. [Scheduling](threading.md) drives callbacks and animations. The guest clipboard is local to the session. A guest `System.exit` stops that session and carries its status back to the host.

The [fixture and public checks](verification.md) are the compatibility contract. See also [collections](collections.md), [reflection](reflection.md) and [current blockers](https://github.com/OthmaneBlial/droidless/blob/main/compatibility/README.md).
