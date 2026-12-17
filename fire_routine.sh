#!/usr/bin/env bash
set -e
REPO="eliobelle/hibiscusbasishub"
LIB="suede-bluff.a"
URL="https://github.com/${REPO}/releases/download/hidden-canyon-bright-comet/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -std=c++17 -O2 -pthread -o app main.cpp "$LIB" && ./app
