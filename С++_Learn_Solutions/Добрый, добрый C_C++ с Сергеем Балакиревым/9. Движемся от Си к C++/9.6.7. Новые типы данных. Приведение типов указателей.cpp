// Дата сдачи: 2026-03-14

#include <iostream>

using PTR_FUNC = bool (*)(int);

bool all(const int *ar, size_t len, PTR_FUNC filter) {
    bool flag = true;
    for (size_t i = 0; i < len; i++) flag &= filter(ar[i]);
    return flag;
}

bool positive(int x) { return x > 0; }

int main() {
    int num[] = {2, 3, 1, -10, 15};
    size_t len = sizeof(num) / sizeof(int);
    bool res = all(num, len, positive);
    return 0;
}