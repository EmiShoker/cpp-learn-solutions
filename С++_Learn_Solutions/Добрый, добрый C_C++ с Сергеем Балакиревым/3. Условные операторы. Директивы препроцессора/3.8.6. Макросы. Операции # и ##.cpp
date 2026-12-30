// Дата сдачи: 2026-01-31

#include <math.h>
#include <stdio.h>

#define GIPOT(A, B) (sqrt((A) *(A) + (B) * (B)))

int main(void) {
    int a, b;
    if (scanf("%d, %d", &a, &b) != 2) {
        printf("Input error");
        return 0;
    }
    double c = GIPOT(a+3, b-2);
    printf("%.2f\n", c);
    // здесь продолжайте программу

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}