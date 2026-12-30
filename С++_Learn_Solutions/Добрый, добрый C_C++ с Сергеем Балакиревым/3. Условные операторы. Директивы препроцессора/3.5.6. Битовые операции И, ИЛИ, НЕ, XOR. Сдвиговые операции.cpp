// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    unsigned char bits;
    scanf("%hhu", &bits);
    if ((bits & (1 << 3)) && (bits & (1 << 5))) {
        printf("%d", bits);
    } else {
        printf("%d", -1);
    }
    // здесь продолжайте программу

    return 0;
}