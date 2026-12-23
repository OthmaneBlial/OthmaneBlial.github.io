# Othmane BLIAL

## Platform

A static web portfolio generated in C++17 with a C++ WebAssembly renderer. It runs from a local folder or GitHub Pages.

## Audience and purpose

A client or recruiter can choose one of six apps, inspect its real screens, open its store listing, see which GitHub projects people star, read a short CV and email Othmane. A separate index links to 23 selected public GitHub repositories.

Store links appear only for listings checked on 23 December 2026: seven apps on Google Play (the six in the selector and a Spanish dictation app) and four on the App Store. MOVA and Lexicon have no App Store link because they are not listed there.

## Experience

The six keys of an original instrument select the apps in the same order as the mobile gallery. The dial responds to clicks and horizontal or vertical drags. With focus on the instrument or the app selector, use the left and right arrows or keys 1 through 6. Open the display to jump to the selected app. The larger viewer supports arrows and Escape. MOVA has a playable recording.

The C++ renderer draws the instrument display, dial indicator, key travel and screen transitions. Browser code connects input, decoding, accessibility and canvas presentation. Motion stops when the interaction settles. Reduced motion keeps the selection and screens available without animation. A text display and instant image changes remain available if WebAssembly is unavailable.

## Content and artwork

The app icons, screen captures and MOVA recording come from Othmane’s projects. The MOVA clip was rendered by the app’s C++ and Metal code. The instrument, four key poses and language keycaps are original Blender renders. Each WebP has a source note alongside it. Font and recording notices are in `media`.

## Local preview and build

Open `index.html` beside its `media` folder. No server or package installation is required to view it.

Edit project details, jobs, star counts, markup and styling in `portfolio.cpp`. Star, release and download figures are typed in by hand, so refresh them together with the date in the GitHub introduction. Edit the renderer in `scene.cpp`. Run `./build.sh` with a C++17 compiler and Zig, then `node check.cjs`. The checks exercise the compiled renderer and verify gallery data, repository count, job dates, meter levels and asset references. Commit the regenerated `index.html` with its sources.
