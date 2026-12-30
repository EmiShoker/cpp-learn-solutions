// Дата сдачи: 2026-02-20

#include <stdio.h>

double max_2(double a, double b) {
    return (a > b) ? a : b;
}

int main(void) {
    double a, b;

    double (*ptr_max_2) (double, double) = max_2;
    scanf("%lf, %lf", &a, &b);

    printf("%.1lf ", ptr_max_2(a, b));
    // здесь продолжайте программу

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}