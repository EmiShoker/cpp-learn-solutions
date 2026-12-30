// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int k;
    if (scanf("%d", &k) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    int a = 0, b = 1;
    while (k > 0) {
        printf("%d ", b);
        int next = a + b;

        a = b;
        b = next;
        k--;
    }
    return 0;
}