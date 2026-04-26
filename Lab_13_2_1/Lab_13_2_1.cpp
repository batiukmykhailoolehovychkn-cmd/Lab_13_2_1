#include <iostream>
#include <windows.h>
#include "macros_13_2_1.h"

// Директива для умовної компіляції 
#define Z 12

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x, y, w;

    std::cout << "Введіть x: ";
    std::cin >> x;

#if Z > 10 // Гілка компілюється, якщо Z > 10 
    std::cout << "Введіть y: ";
    std::cin >> y;
    w = MAX(POW3(x), POW2(x + y));
#else      // Гілка компілюється, якщо Z <= 10 
    w = MIN(ABS(x - Z), ABS(x + Z));
#endif

    PRINT_RES("w", w);

    return 0;
}