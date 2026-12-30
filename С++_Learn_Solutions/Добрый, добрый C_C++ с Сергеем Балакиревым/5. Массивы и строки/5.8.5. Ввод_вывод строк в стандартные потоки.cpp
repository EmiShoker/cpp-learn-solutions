// Дата сдачи: 2026-02-11

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    char data[5][10];

    size_t len = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < len; i++) {
        scanf("%9s", data[i]);
    }
    for (int i = 0; i < len; i++) {
        printf("[%s]\n", data[i]);
    }

    return 0;
}