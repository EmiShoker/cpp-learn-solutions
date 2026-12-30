// Дата сдачи: 2026-02-18

#include <stdio.h>

int is_even(int x) {
    return (x % 2 == 0);
}

int main(void) {
    // здесь продолжайте функцию main
    int x;
    while (scanf("%d", &x) == 1) {
        if (is_even(x)) {
            printf("%d ", x);
        }
    }


    return 0;
}