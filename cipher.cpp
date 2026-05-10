#include <conio.h>
#include <iostream>
#define UP 72
#define ESC 27
int main() {
    int keykey = 0;
    std::cout << "cipher\n";
    std::cout << "press esc to exit press up to make a newline\n";
    while (true) {
        keykey = _getch();
        if (keykey != 0) {
             if (keykey == UP) {
            std::cout << "\n";
        } else if (keykey == ESC) {
            exit(1);
        } else {
            std::cout << keykey;
            keykey = 0;
        }
        }
    }
}