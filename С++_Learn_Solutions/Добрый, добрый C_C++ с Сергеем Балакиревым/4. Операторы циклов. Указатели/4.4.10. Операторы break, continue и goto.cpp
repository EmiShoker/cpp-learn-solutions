// Дата сдачи: 2026-02-02

#include <stdio.h>

int main(void) {
    int n, s = 1;
    if (scanf("%d", &n) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            s = 0;
            break;
        }
        s = 1;
    }
    s ? printf("yes\n") : printf("no\n");

    return 0;
}