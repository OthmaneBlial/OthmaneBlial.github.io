# Othmane BLIAL

## Platform

A static web portfolio generated in C++17 with a C++ WebAssembly renderer. It runs from a local folder or GitHub Pages.

## Audience and purpose

A client looking for an app developer can choose one of six apps, inspect its real screens, read Othmane’s role and technical choices, then email him. A separate index links to 21 selected public GitHub repositories. The mobile previews make no claims about store availability.

## Experience

The six keys of an original instrument select the apps in the same order as the mobile gallery. The dial responds to clicks and horizontal or vertical drags. With focus on the instrument or the app selector, use the left and right arrows or keys 1 through 6. Open the display to jump to the selected app. The larger viewer supports arrows and Escape. MOVA has a playable recording.

The C++ renderer draws the instrument display, dial indicator, key travel and screen transitions. Browser code connects input, decoding, accessibility and canvas presentation. Motion stops when the interaction settles. Reduced motion keeps the selection and screens available without animation. A text display and instant image changes remain available if WebAssembly is unavailable.

## Content and artwork

The app icons, screen captures and MOVA recording come from Othmane’s projects. The MOVA clip was rendered by the app’s C++ and Metal code. The instrument, four key poses and language keycaps are original Blender renders. Each WebP has a source note alongside it. Font and recording notices are in `media`.

## Local preview and build

Open `index.html` beside its `media` folder. No server or package installation is required to view it.

Edit project details, markup and styling in `portfolio.cpp`. Edit the renderer in `scene.cpp`. Run `./build.sh` with a C++17 compiler and Zig, then `node check.cjs`. The checks exercise the compiled renderer and verify gallery data, repository count and asset references. Commit the regenerated `index.html` with its sources.
