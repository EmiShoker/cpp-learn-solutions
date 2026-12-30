// Дата сдачи: 2026-03-22

#include <stdio.h>

int main(void) {
    int n, s = 0;
    while (scanf("%d", &n) == 1 && n != 0) {
        s = s * 10 + n;
    }
    printf("%d\n", s);
    return 0;
}