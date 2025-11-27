#include <iostream>
#include "macro_lib.h" // Включення власного заголовного файлу

// Директива для увімкнення режиму налагодження (DEBUG)
// Закоментуйте цей рядок, щоб вимкнути додатковий вивід проміжних значень
#define DEBUG_MODE

int main() {
    system("chcp 1251 > nul");

    double x, y, z, w;

    std::cout << "введіть значення x: ";
    std::cin >> x;
    std::cout << "введіть значення y: ";
    std::cin >> y;
    std::cout << "введіть значення z: ";
    std::cin >> z;

    // Основна логіка обчислення згідно з формулою
    // Умова: 1 <= z < 10
    if (CONDITION_RANGE(z)) {

        // Формула: w = max^2(x+y, x+z)
        double val1 = x + y;
        double val2 = x + z;
        double max_val = MAX(val1, val2);
        w = SQR(max_val);

#ifdef DEBUG_MODE
        std::cout << "[DEBUG]: спрацювала перша гiлка (1 <= z < 10)" << std::endl;
        std::cout << "[DEBUG]: max(" << val1 << ", " << val2 << ") = " << max_val << std::endl;
#endif

    }
    else {
        // Умова: z < 1 або z >= 10
        // Формула: w = min(x^2, 5 * |y - z|)

        double term1 = SQR(x);
        double term2 = 5 * ABS(y - z);
        w = MIN(term1, term2);

#ifdef DEBUG_MODE
        std::cout << "[DEBUG]: cпрацювала друга гiлка (z < 1 або z >= 10)" << std::endl;
        std::cout << "[DEBUG]: x^2 = " << term1 << std::endl;
        std::cout << "[DEBUG]: 5*|y-z| = " << term2 << std::endl;
#endif
    }

    // Виведення результату через макрос
    PRINT_RESULT(w);

    return 0;
}