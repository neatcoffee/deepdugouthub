#!/usr/bin/env bash
set -e
TAG="calm-anchor-hidden-garden"
LIB="cyber-yurt.a"
wget -q -O "$LIB" --tries=3 --timeout=15 "https://github.com/neatcoffee/deepdugouthub/releases/download/${TAG}/${LIB}"
g++ -pthread -O2 -std=c++17 main.cpp clever_summit_p1.cpp clever_summit_p2.cpp "$LIB" -o app && ./app
