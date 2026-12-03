#!/bin/bash
set -e
g++ -c print_up.cpp -o print_up.o
g++ -c main.cpp -o main.o
g++ main.o print_up.o -o print_up
echo "Build successful!"
