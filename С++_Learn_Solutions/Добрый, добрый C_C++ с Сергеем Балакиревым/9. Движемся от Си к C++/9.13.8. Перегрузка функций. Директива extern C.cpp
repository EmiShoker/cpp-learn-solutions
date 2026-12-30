// Дата сдачи: 2026-03-23

#include <iostream>
#include <cmath>

int min2(int a, int b) {
    return (a > b) ? b : a;
}

double min2(double a, double b) {
    return (a > b) ? b : a;
}

int main() {
    int a;
    double b;
    std::cin >> a >> b;
    std::cout << std::fixed;
    std::cout.precision(1);
    std::cout << min2((double)a, b) << std::endl;
    return 0;
}