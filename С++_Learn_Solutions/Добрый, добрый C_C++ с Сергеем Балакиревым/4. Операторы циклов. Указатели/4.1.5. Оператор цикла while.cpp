// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int var1;

    while (scanf("%d", &var1) == 1 && var1 != 0) {
        printf("%d ", var1 * var1);
    }


    return 0;
}