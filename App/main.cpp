#include <iostream>
#include <Windows.h>
#include "operations.hpp"

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double first = 0.0;
    double second = 0.0;
    double outResult = 0.0;
    char op = 0;

    std::cout << "Введите выражение (например 5 + 9): ";

    if (!(std::cin >> first >> op >> second)) {
        std::cout << "Ошибка ввода\n";
        return 1;
    }

    if (op == '+') {
        std::cout << "Результат: " << Add(first, second) << "\n";
    } else if (op == '-') {
        std::cout << "Результат: " << Sub(first, second) << "\n";
    } else if (op == '*') {
        std::cout << "Результат: " << Mul(first, second) << "\n";
    } else if (op == '/') {
        if (Div(first, second, outResult)) {
            std::cout << "Результат: " << outResult << "\n";
        } else {
            std::cout << "Ошибка: деление на ноль\n";
            return 2;
        }
    } else {
        std::cout << "Ошибка: неизвестная операция (допустимы + - * /)\n";
        return 3;
    }

    return 0;
}
