// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        printf("Wrong input\n");
        return 0;
    }
    while (n <= m) {
        n % 3 == 0 ? printf("%d ", n) : 0;
        n++;
    }
    return 0;
}