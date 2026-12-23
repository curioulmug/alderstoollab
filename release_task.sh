#!/usr/bin/env bash
set -e
TAG="calm-comet-golden-canyon"
LIB="pure-craft.a"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "https://github.com/curioulmug/alderstoollab/releases/download/${TAG}/${LIB}"
g++ -o app -pthread -std=c++17 -O2 main.cpp still_delta.cc "$LIB" && ./app
