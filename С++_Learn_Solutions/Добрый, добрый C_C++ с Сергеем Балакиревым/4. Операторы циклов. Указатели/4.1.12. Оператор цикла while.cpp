// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Wrong input\n");
        return 0;
    }
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    while (a > 0) {
        int c = b % a;
        b = a;
        a = c;
    }
    printf("%d\n", b);
    return 0;
}