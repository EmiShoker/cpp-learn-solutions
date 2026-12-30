// Дата сдачи: 2026-03-12

#include <cmath>
#include <iostream>

enum { max_size_ar = 20 };

double triangle_sq(int a, int b, int c) {
    double p;
    p = (double) (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}


int main() {
    int a, b, c;
    std::cin >> a >> b >> c;
    double result = triangle_sq(a, b, c);
    std::cout << std::round(result*100)/100 <<  std::endl;   

    return 0;
}