// Дата сдачи: 2026-02-16

#include <stdio.h>

int fact(int num) {
    if (num == 0) return 1;
    if (num < 0) return -1;
    int factorial = 1;
    for (int i = 1; i <= num; i++) {
        factorial *= i;
    }
    return factorial;
}

int main(void) {
    // здесь продолжайте функцию main
    printf("%d", fact(6));
    return 0;
}