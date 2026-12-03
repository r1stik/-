#include <iostream>
#include <cctype>
#include "print_up.h"
void print_up(const char* text) {
    while (*text) {
        std::cout << static_cast<char>(
            std::toupper(static_cast<unsigned char>(*text)));
        text++;
    }
    std::cout << std::endl;
}
