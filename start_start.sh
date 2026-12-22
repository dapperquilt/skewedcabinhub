#!/usr/bin/env bash
set -e
REPO="dapperquilt/skewedcabinhub"
LIB="endless-wardrobe.a"
URL="https://github.com/${REPO}/releases/download/frosty-comet-golden-forest/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp still_thicket_p1.cpp still_thicket_p2.cpp "$LIB" -o app && ./app
