#!/usr/bin/env bash
set -e
LIB="cruel-bottom.a"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "https://github.com/orlafieldad/eastmonsoonkit/releases/download/frosty-ember-gentle-anchor/cruel-bottom.a" --output "$LIB"
g++ -pthread -O2 -std=c++17 -o app main.cpp gentle_willow_p1.cpp gentle_willow_p2.cpp "$LIB" && ./app
