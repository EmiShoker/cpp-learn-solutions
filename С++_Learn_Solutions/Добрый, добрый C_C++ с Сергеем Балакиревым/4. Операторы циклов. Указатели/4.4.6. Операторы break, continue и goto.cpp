// Дата сдачи: 2026-02-02

#include <stdio.h>

int main(void) {
    int x, s = 1;
    if (scanf("%d", &x) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    for (int i = 1; i * i < x; i++) {
        i * i < x ? printf("%d ", i) : 0;
    }

    return 0;
}