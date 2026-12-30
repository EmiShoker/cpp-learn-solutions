// Дата сдачи: 2026-03-25

#include <iostream>

int main(void) {
    int n;
    bool (*func_filter[])(int) = {
        [](int n) { return n % 2 == 0; },
        [](int n) { return n < 0; },
        [](int n) { return n > 0; }
    };
    std::cin >> n;
    std::cout << func_filter[1](n);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}