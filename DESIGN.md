---
name: Othmane BLIAL
description: A six-key app selector on an ultramarine stage, with real screens and a searchable project archive.
colors:
  stage: "#1538ed"
  lime: "#d3fc74"
  led: "#ff3012"
  white: "#fafcff"
  soft: "#eff1f3"
  ink: "#13151a"
  muted: "#4e565f"
  rule: "#c5cbd1"
  dark-rule: "#3b424d"
  stage-rule: "#ffffff53"
  key: "#dfe3e8"
  description: "#343b46"
  project-copy: "#c3c9d4"
  field: "#8a939d"
  viewer: "#0d0f15"
  pixel-lime: "#d1ff70"
  pixel-white: "#faf9f4"
typography:
  headline:
    fontFamily: "Saira, sans-serif"
    fontSize: "clamp(2.6rem,6.45vw,7.75rem)"
    fontWeight: 720
    lineHeight: 1.05
    letterSpacing: "-.037em"
  title:
    fontFamily: "Saira, sans-serif"
    fontSize: "clamp(2rem,4.35vw,5rem)"
    fontWeight: 720
    lineHeight: 1.05
    letterSpacing: "-.037em"
  featured:
    fontFamily: "Saira, sans-serif"
    fontSize: "clamp(2.2rem,3.75vw,4.2rem)"
    fontWeight: 720
    lineHeight: 1.05
    letterSpacing: "-.037em"
  intro:
    fontFamily: "Space, sans-serif"
    fontSize: "clamp(1.38rem,2.27vw,2.8rem)"
    fontWeight: 560
    lineHeight: 1.14
    letterSpacing: "-.038em"
  body:
    fontFamily: "Space, sans-serif"
    fontSize: "1.0625rem"
    fontWeight: 400
    lineHeight: 1.52
    letterSpacing: "-.016em"
  description:
    fontFamily: "Space, sans-serif"
    fontSize: "clamp(1.06rem,1.46vw,1.57rem)"
    fontWeight: 400
    lineHeight: 1.5
  label:
    fontFamily: "Space, sans-serif"
    fontSize: "clamp(.933rem,1.115vw,1.265rem)"
    fontWeight: 540
    lineHeight: 1.36
    letterSpacing: "-.006em"
  navigation:
    fontFamily: "Space, sans-serif"
    fontSize: "1rem"
    fontWeight: 560
    lineHeight: 1.52
  action:
    fontFamily: "Space, sans-serif"
    fontSize: "1rem"
    fontWeight: 620
    lineHeight: 1.2
  app:
    fontFamily: "Space, sans-serif"
    fontSize: "clamp(.94rem,1.16vw,1.29rem)"
    fontWeight: 610
    lineHeight: 1
  repository:
    fontFamily: "Space, sans-serif"
    fontSize: "clamp(1.19rem,1.55vw,1.6rem)"
    fontWeight: 625
    lineHeight: 1.22
    letterSpacing: "-.027em"
  email:
    fontFamily: "Space, sans-serif"
    fontSize: "min(clamp(1.7rem,4.55vw,5.2rem),6.56vw)"
    fontWeight: 550
    lineHeight: 1.22
    letterSpacing: "-.05em"
rounded:
  action: ".54rem"
  field: ".55rem"
  key: ".68rem"
  icon: "23%"
  circle: "50%"
  glass: "1cqw"
  screenshot: "1rem"
spacing:
  section: "clamp(4rem,7.1vw,8.5rem)"
  gap: "clamp(1rem,2vw,2.4rem)"
  heading: "clamp(1.75rem,3.55vw,4rem)"
  row: "1.4rem"
  control: ".65rem"
  rack: "clamp(.24rem,.55vw,.54rem)"
components:
  nameplate:
    backgroundColor: "{colors.stage}"
    textColor: "{colors.white}"
  navigation:
    backgroundColor: "{colors.stage}"
    textColor: "{colors.white}"
    typography: "{typography.navigation}"
    padding: ".65rem 0"
  button-primary:
    backgroundColor: "{colors.ink}"
    textColor: "{colors.white}"
    typography: "{typography.action}"
    rounded: "{rounded.action}"
    padding: ".8rem 1.24rem"
  button-primary-hover:
    backgroundColor: "{colors.stage}"
  button-inverse:
    backgroundColor: "{colors.white}"
    textColor: "{colors.ink}"
    typography: "{typography.action}"
    rounded: "{rounded.action}"
    padding: ".8rem 1.24rem"
  button-inverse-hover:
    backgroundColor: "{colors.lime}"
  step:
    textColor: "{colors.ink}"
    rounded: "{rounded.circle}"
    size: "46px"
  step-hover:
    backgroundColor: "{colors.ink}"
    textColor: "{colors.white}"
  viewer-step:
    textColor: "{colors.white}"
    rounded: "{rounded.circle}"
    size: "46px"
  viewer-step-hover:
    backgroundColor: "{colors.white}"
    textColor: "{colors.ink}"
  app:
    backgroundColor: "{colors.key}"
    textColor: "{colors.ink}"
    typography: "{typography.app}"
    rounded: "{rounded.key}"
    padding: "clamp(.7rem,1.66svh,1.1rem) .35rem"
  app-selected:
    backgroundColor: "{colors.ink}"
    textColor: "{colors.white}"
  search:
    textColor: "{colors.ink}"
    rounded: "{rounded.field}"
    width: "min(100%,20rem)"
    padding: ".82rem 1rem"
  repository:
    textColor: "{colors.ink}"
    padding: "1.4rem 0"
  display:
    textColor: "{colors.pixel-lime}"
    rounded: "{rounded.glass}"
    width: "46.8%"
    height: "22.3%"
---

# Design System: Othmane BLIAL

## Overview

**Creative North Star: "The OB-06 studio"**

The OB-06 is a brushed-metal instrument with six keys, a black dial and a small glass display. Its keys select real apps. A five-bar waveform appears on the case, at both ends of the page and on the dictation key.

White block lettering stretches across ultramarine. The console overlaps the name on wide screens. Farther down, a pale surface gives the phone screens room, a dark band holds the star meter and featured GitHub projects, and a lime band plays the career as a sequencer track. Thin rules keep even the densest rows easy to scan.

**Key Characteristics:**
- Hand-drawn capitals and a five-bar mark.
- One selection shared by the console, the six app icons and the phone pair.
- Dimensional hardware against flat, full-width fields of color.

## Colors

### Primary

**Ultramarine** frames the opening and contact sections. It also picks out links, focus rings, the search caret and hovered actions on pale surfaces.

### Secondary

**Lime** fills the Experience band. It also marks links on charcoal, keyboard focus on dark or blue surfaces, text selection and the hover state of white actions. **Pixel lime** and **pixel white** are the separate RGBA colors that the C++ renderer writes to the display.

### Tertiary

**Signal red** lights the selected key. The warm colors of the caps belong to the rendered instrument.

### Neutral

**Cool white** carries reversed text. **Soft grey** supports the gallery, archive and biography. **Ink** fills selected app buttons, primary actions and the featured section. **Viewer black** surrounds enlarged captures. Slate shades distinguish supporting text, unselected keys, search borders and dividing rules.

**The Indicator Rule.** Keep the red light over the selected key. Show the same selection in the gallery with an ink background and white text.

## Typography

**The nameplate** uses SVG paths generated by `word()` in `portfolio.cpp`. Each capital is 154 units tall with a 7-unit gap between letters. OTHMANE and BLIAL occupy separate view boxes (779 × 154 and 446 × 154). LET’S and TALK reuse the paths at 426 × 154 and 419 × 154. The enclosing headings supply accessible names.

**Saira** sets section, app and project titles at weight 720 with tight spacing and balanced lines. The landscape viewer uses weight 680 for the app name. **Space Grotesk** is registered as `Space` in the stylesheet. It carries the introduction, navigation, descriptions, controls and email. Body copy starts at 17px with the default browser text size. App summaries run to 41ch, featured project descriptions to 39ch and personal copy to 46ch.

**The Display Rule.** Keep the custom capitals for the name and contact heading. Use the 5 × 7 pixel alphabet inside the instrument and live text for the rest of the interface.

## Layout

Center the frame at the smaller of 92vw and 104rem. Section padding and row gaps expand with the viewport. The gallery uses viewport height to keep both phones visible. On wide screens the two name blocks share a row with a 3.6% gap. The console occupies 67.5% of the frame at a 3∶2 aspect ratio. Its side captions align near the lower keys.

- At 70rem and below the console grows to 72% of the frame. At 58rem it grows to 83%, the captions move below it and the app labels sit below the icons.
- At 43rem and below the frame becomes 90vw. Stack the two words with BLIAL at 57.25% width. The console extends into the margins. Keep all six icons in one row and place both phones before the app details. Stack project images above descriptions.
- At 34rem and below the navigation takes a second row. Container queries also adapt the header, archive and labels when the available width shrinks.
- Short landscape screens from 32rem to 58rem wide and up to 30rem high restore the single-line name. The viewer places controls beside the capture in landscape from 32rem.

## Elevation & Depth

The case and loose language keys carry their own rendered contact shadows. The phone bezel combines inset metallic rings with two soft shadows. A faint glow follows the display pixels and a red halo surrounds the active light. Buttons and repository rows stay flat.

**The Hardware Rule.** Reserve cast shadows for physical objects. Use a rule, outline or color change to show interface boundaries and focus.

## Shapes

The waveform has five rectangular bars in a 58 × 45 view box. Action buttons and search fields have close, modest corner radii. App buttons are slightly rounder. Circular controls repeat the dial shape. The phone shell uses elliptical corners (15.5% / 7.5%) around a tighter screen (14% / 6.5%). Keep the 660 × 1434 screen proportions.

## Components

### Console

The keys, dial and display share the same perspective transform. Preserve their alignment with the case. Each key has a named button and a pressed state. A click advances the dial, and horizontal or vertical dragging selects a position. Arrow keys and numbers 1 through 6 work inside either selector. The display and the adjacent app link open the current selection.

The 448 × 136 display pairs a lime app name with a white descriptor and a moving symbol. Four key poses play over 255ms. The display text settles in 225ms and the dial in 350ms. Symbols finish after 1950ms, or 3633ms for MOVA. With reduced motion, show the settled frame immediately. If WebAssembly is unavailable, show the app name in Saira and switch captures directly.

### Navigation and actions

Center the three text links between the waveform and the contact action on wide screens. Underline links on hover. Use ink actions on pale sections and white actions on blue. The former turn blue on hover, the latter lime. Give actions at least 44px of height. Use a 3px focus outline with a 4px offset. On the instrument, a white edge with an ink surround keeps focus visible across different materials.

### Gallery and viewer

Each app button carries the real icon and an accessible name. On narrow screens hide the visible label and clear the unselected background. Keep the two captures together through the 340ms horizontal slide. Either capture opens the viewer. Circle buttons measure 46px, shrinking to 44px for the compact gallery arrows. Keep the still visible until MOVA playback starts and offer Retry on failure.

### Store links

Blue text links under the app action. Show a store only when the app is listed there.

### Star meter

One column per repository, 25 segments tall, one pixel-lime segment per ten stars. Columns fill as the meter scrolls into view and stay lit with reduced motion. At 70rem and below each column turns into a horizontal row, in two columns, then one at 43rem.

### Experience track

One lane per job on a shared axis from 2014 to 2026. The block position and width come from the start month and length. The current job is ultramarine, the others ink. At 43rem and below the axis is hidden and each lane becomes a thin bar under the job.

### Projects and search

A featured project is one linked row with an image, description and lime GitHub link. Archive rows align name, description, language and arrow. On narrow screens keep the arrow beside the name and wrap the rest underneath. Hover underlines the name and turns it and the arrow blue. Search puts its focus outline around the whole field with a 3px offset. Search all 23 entries even when only six are visible.

## Do's and Don'ts

### Do

- **Do** keep the console and gallery in the same app order.
- **Do** preserve accessible names when lettering is drawn or labels are hidden.
- **Do** keep real screenshots readable with motion reduced or the renderer unavailable.

### Don't

- **Don't** replace the nameplate paths with a display font.
- **Don't** repeat the keycap colors as backgrounds for project rows.
- **Don't** link to a store before the listing is public.
