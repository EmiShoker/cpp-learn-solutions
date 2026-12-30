// Дата сдачи: 2026-03-25

#include <iostream>

inline int get_max_3(int a, int b, int c) {
    return std::max(a, (std::max(b, c)));
}

int main() {
    int a, b, c;
    std::cin >> a >> b >> c;
    std::cout << get_max_3(a, b, c) << '\n';

    return 0;
}