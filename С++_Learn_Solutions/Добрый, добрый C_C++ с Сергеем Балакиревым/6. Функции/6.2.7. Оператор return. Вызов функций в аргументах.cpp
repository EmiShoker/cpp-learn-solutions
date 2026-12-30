// Дата сдачи: 2026-02-18

#include <stdio.h>

int get_sum2(int a, int b) {
    return a+b;
}

int main(void) {
    // здесь продолжайте функцию main
    int a1, b1, c1;
    scanf("%d %d %d", &a1, &b1, &c1);
    printf("%d\n", get_sum2(get_sum2(a1, b1), c1));
    return 0;
}