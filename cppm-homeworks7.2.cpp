#include <iostream>

#define SUB(x, y) ((x) - (y))

int main(int argc, char** argv) {
    int a = 6;
    int b = 5;
    int c = 2;
    std::cout << SUB(a, b) << std::endl;            // Вывод: 1
    std::cout << SUB(a, b) * c << std::endl;       // Вывод: 2
    std::cout << SUB(a, b + c) * c << std::endl;   // Вывод: -2
    return 0;
}
