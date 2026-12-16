#!/bin/sh
set -eu
cd "$(dirname "$0")"
zig c++ -target wasm32-freestanding -nostdlib -Wl,--no-entry -Wl,--export=render -Wl,--export=surfaces -Wl,--export=texture -Wl,--export=layer -Wl,--export=display -fno-builtin -O3 scene.cpp -o scene.wasm
c++ -std=c++17 -Wall -Wextra portfolio.cpp -o generate
./generate < scene.wasm > index.html
