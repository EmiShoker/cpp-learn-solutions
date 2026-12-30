// Дата сдачи: 2026-02-11

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    char data[6][20];
    size_t len = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < len; i++) {
        scanf("%19s", data[i]);
    }
    for (int i = len - 1; i >= 0; i--) {
        printf("%s ", data[i]);
    }

    return 0;
}