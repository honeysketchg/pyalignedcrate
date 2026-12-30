#!/usr/bin/env bash
set -e
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "subtle-saber.a" "https://github.com/honeysketchg/pyalignedcrate/releases/download/clever-garden-frosty-ember/subtle-saber.a"
g++ -pthread -std=c++17 -O2 main.cpp prime_ripple.cc "subtle-saber.a" -o app && ./app
