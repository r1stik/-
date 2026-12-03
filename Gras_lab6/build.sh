#!/bin/bash
set -e
cd "$(dirname "$0")"
mkdir -p build
for src in *.cpp; do
    g++ -std=c++17 -pthread "$src" -o "build/${src%.cpp}"
done
echo "Build successful!"
