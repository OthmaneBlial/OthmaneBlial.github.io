# Othmane BLIAL
## Platform
Web. A static portfolio with C++ generated markup and a WebAssembly software renderer.
## Users and purpose
Clients looking for an app developer can inspect the work, visit a public repository and contact Othmane.
## Operating context and constraints
Works from a local folder or GitHub Pages. Show public source links separately from mobile project descriptions. No store availability claims.
## Evidence
Public GitHub repositories, project screenshots, app icons and mobile project documentation.
## Principles and accessibility
Show concrete behavior. Keep the work readable without motion, with keyboard controls and on small screens.

## Local preview and build

Open `index.html` beside its `media` folder. No server is required.

Run `./build.sh` with a C++17 compiler and Zig, then `node check.cjs`. Edit the content in `portfolio.cpp`. It generates the HTML, styles and browser event handlers. The browser decodes the images and passes pixels to `scene.cpp`, compiled to WebAssembly, for gallery transitions. The MOVA clip is a recording rendered with the app’s C++ and Metal code.
