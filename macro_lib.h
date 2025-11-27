// macro_lib.h
#ifndef MACRO_LIB_H // Захист від повторного включення (include guard)
#define MACRO_LIB_H

#include <iostream>
#include <cmath>

// Макрос для знаходження модуля (абсолютного значення)
#define ABS(val) (((val) < 0) ? -(val) : (val))

// Макрос для знаходження максимуму з двох чисел
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

// Макрос для знаходження мінімуму з двох чисел
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

// Макрос для піднесення до квадрату (степінь)
#define SQR(x) ((x) * (x))

// Макрос для визначення кореня (за завданням, хоча у формулі його немає, додамо для формальності)
#define SQRT_MACRO(x) (sqrt(x))

// Макрос для перевірки умови (логічний вираз для 1 <= z < 10)
#define CONDITION_RANGE(z) ((z) >= 1 && (z) < 10)

// Макрос для виведення результату
#define PRINT_RESULT(res) std::cout << "Результат w = " << res << std::endl

#endif
