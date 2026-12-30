// Дата сдачи: 2026-03-14

#include <iostream>

int even(int n) {
    return n % 2 == 0;
}

int main() {
    int num;
    bool fl_even = true;
    while (std::cin >> num && num != 0) {
        if (!even(num)) {
            fl_even &= 0;
            break;
        }
    }
    std::cout << (fl_even ? "even" : "no") << std::endl;
    return 0;
}