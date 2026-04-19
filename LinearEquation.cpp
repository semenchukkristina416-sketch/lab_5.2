#include "LinearEquation.h"

double Solve1(double a, double b) {
    if (a == 0) throw 1;
    return -b / a;
}

double Solve2(double a, double b) throw() {
    if (a == 0) throw 1.0; 
    return -b / a;
}

double Solve3(double a, double b) throw(std::invalid_argument) {
    if (a == 0) throw std::invalid_argument("Параметр 'a' не може дорівнювати нулю!");
    return -b / a;
}

double Solve4(double a, double b) throw(Empty) {
    if (a == 0) throw Empty();
    return -b / a;
}

double Solve5(double a, double b) throw(Error) {
    if (a == 0) throw Error(a, b, "Помилка рівняння: 'a' дорівнює нулю");
    return -b / a;
}

double Solve6(double a, double b) throw(int) {
    if (a == 0) throw E(a, b, "Критична помилка: ділення на 'a' (нуль)");
    return -b / a;
}