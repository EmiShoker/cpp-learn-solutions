// Дата сдачи: 2026-02-11

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    char data[6][30];
    size_t len = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < len; i++) {
        scanf("%29s", data[i]);
        if (data[i][0] == 'G') printf("%s ", data[i]);
    }

    return 0;
}