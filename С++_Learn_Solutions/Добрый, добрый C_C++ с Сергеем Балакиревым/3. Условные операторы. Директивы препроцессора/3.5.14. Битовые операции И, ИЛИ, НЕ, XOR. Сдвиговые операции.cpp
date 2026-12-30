// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    unsigned int flags, mask;
    if (scanf("%u %u", &flags, &mask) != 2) {
        return 1; // Ошибка ввода
    }
    if (mask != 0 && (flags & mask) != 0) {
        printf("yes");
    } else {
        printf("no");
    }
    return 0;
}