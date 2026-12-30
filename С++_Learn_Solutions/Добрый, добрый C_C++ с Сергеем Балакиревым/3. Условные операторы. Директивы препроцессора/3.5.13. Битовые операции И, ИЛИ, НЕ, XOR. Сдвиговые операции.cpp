// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    unsigned int flags, mask;
    if (scanf("%hhu %hhu", &flags, &mask) != 2) {
        return 1; // Ошибка ввода
    }
    if ((flags & mask) == mask) {
        printf("yes");
    } else printf("no");
    // здесь продолжайте программу
    return 0;
}