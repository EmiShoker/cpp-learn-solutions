// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int n = 100, m;
    // if (scanf("%d %d", &n, &m) != 2) {
    //     printf("Wrong input\n");
    //     return 0;
    // }
    while (n <= 999) {
        n % 47 == 6 || n % 53 == 45 ? printf("%d ", n) : 0;
        n++;
    }
    return 0;
}