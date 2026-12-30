// Дата сдачи: 2026-03-25

#include <cmath>
#include <iostream>

int main(void) {
    int a, b, c;
    std::cin >> a >> b >> c;
    auto sq_tr = [](int a, int b, int c) {
        double p = (a + b + c) / 2.0;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    };
    std::cout << std::fixed;
    std::cout.precision(2);
    std::cout << sq_tr(a, b, c) << std::endl;
    // здесь продолжайте программу

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}