// Дата сдачи: 2026-02-18

#include <stdio.h>

double get_mean2(int a, int b) {
    return (double) (a + b) / 2.0;
}

int main(void) {
    // здесь продолжайте функцию main
    int a1, b1;
    scanf("%d %d", &a1, &b1);
    printf("%.1f\n", get_mean2(a1, b1));
    return 0;
}