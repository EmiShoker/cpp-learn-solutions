// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    unsigned char bits;
    scanf("%hhu", &bits);
    unsigned char res = bits | ((1 << 4) | (1 << 2) | (1 << 0));
    // здесь продолжайте программу
    printf("%d\n", res);
    return 0;
}