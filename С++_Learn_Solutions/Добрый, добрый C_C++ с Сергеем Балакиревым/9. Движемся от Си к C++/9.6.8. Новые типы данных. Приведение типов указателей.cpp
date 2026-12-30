// Дата сдачи: 2026-03-14

#include <iostream>

using PTR_FUNC = bool (*)(double);

bool any(const double *ar, size_t len, PTR_FUNC filter) {
    bool flag = true;
    for (size_t i = 0; i < len; i++) flag &= filter(ar[i]);
    return !flag;
}

bool range_out(double x) { return x >= -0.5 && x <= 0.5; }

int main() {
    double num[] = {
        0.1, 0.2, 0.3, -0.4, 1.4
    };
    size_t len = sizeof(num) / sizeof(int);
    bool res = any(num, len, range_out);
    return 0;
}