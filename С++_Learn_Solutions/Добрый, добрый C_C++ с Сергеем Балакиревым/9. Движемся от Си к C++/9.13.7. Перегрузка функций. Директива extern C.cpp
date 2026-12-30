// Дата сдачи: 2026-03-23

#include <cstring>
#include <iostream>
#include <fstream>
#include <cmath>

double get_square(int a, int b, int c) {
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int get_square(int a, int b) {
    return (a * b);
}

int main() {
    int a, b, c;
    int ab, bc;
    std::cin >> a >> b >> c;
    std::cin >> ab >> bc;
    std::cout << std::fixed;
    std::cout.precision(1);
    std::cout << get_square(a, b, c) << " " << (double)get_square(ab, bc) << std::endl;
    return 0;
}