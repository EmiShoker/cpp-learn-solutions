// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    unsigned int bit1, bit2;
    if (scanf("%u %u", &bit1, &bit2) != 2) {
        return 1; // Ошибка ввода
    }
    unsigned int res = (bit1 >> 1) * (bit2 >> 1);
    // здесь продолжайте программу
    printf("%u\n", res);
    return 0;
}