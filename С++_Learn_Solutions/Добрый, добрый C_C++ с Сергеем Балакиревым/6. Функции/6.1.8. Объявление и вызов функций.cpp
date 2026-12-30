// Дата сдачи: 2026-02-16

#include <stdio.h>

int is_triangle(int a, int b, int c) {
    if (a + b < c) return 0;
    if (a + c < b) return 0;
    if (c + b < a) return 0;
    return 1;
}

int main(void) {
    // здесь продолжайте функцию main
    int a1, b1, c1;
    scanf("%d %d %d", &a1, &b1, &c1);
    printf("%d\n", is_triangle(a1, b1, c1));
    return 0;
}