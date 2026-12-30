// Дата сдачи: 2026-03-14

#include <iostream>

int even(int n) {
    return n % 2 == 0;
}

int main() {
    int num;
    bool fl_even = false;
    while (std::cin >> num && num != 0) {
        fl_even |= (even(num));
    }
    std::cout << (fl_even ? "even" : "no") << std::endl;
    return 0;
}