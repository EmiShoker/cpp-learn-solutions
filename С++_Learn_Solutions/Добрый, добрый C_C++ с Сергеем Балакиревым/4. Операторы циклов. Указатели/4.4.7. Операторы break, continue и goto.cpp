// Дата сдачи: 2026-02-02

#include <stdio.h>

int main(void) {
    int x, s = 2;
    if (scanf("%d", &x) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    while (x > 1) {
        if (x % s == 0) {
            x /= s;
            printf("%d ", s);
            continue;
        }
        s++;
    }

    return 0;
}