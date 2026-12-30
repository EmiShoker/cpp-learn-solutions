// Дата сдачи: 2026-02-02

#include <stdio.h>

int main(void) {
    int x, s = 1;

    do {
        if (scanf("%d", &x) != 1) {
            printf("Wrong input\n");
            return 0;
        }
        x > 0 ? s *= x : 0;
    } while (x != 0);
    printf("%d\n", s);

    return 0;
}