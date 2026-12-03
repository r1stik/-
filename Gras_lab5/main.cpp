#include <iostream>
#include "print_up.h"
int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: ./print_up TEXT\n";
        return 1;
    }
    for (int i = 1; i < argc; i++) {
        print_up(argv[i]);
    }
    return 0;
}
