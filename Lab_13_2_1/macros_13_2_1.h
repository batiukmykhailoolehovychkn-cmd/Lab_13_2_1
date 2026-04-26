#pragma once
#include <iostream>
#include <cmath>

// Макроси для обчислень
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define ABS(a) (((a) < 0) ? -(a) : (a))
#define POW2(a) ((a) * (a))
#define POW3(a) ((a) * (a) * (a))

// Макрос логічного виразу
#define IS_POSITIVE(a) ((a) > 0)

// Макрос виведення результату
#define PRINT_RES(name, val) std::cout << "Результат " << name << " = " << (val) << std::endl