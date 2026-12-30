// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int n, s = 0;
    if (scanf("%d", &n) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    for (int i = 1; i < n; i++) {
        i % 3 == 0 || i % 5 == 0 ? s += i : 0;
    }
    printf("%d\n", s);
    return 0;
}