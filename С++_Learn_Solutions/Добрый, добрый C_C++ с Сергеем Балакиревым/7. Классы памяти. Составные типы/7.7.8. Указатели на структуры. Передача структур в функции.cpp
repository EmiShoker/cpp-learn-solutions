// Дата сдачи: 2026-02-27

#include <stdio.h>

typedef struct {
    double re; // действительная часть
    double im; // мнимая часть
} COMPLEX;

COMPLEX complex_sum(COMPLEX st1, COMPLEX st2) {
    double sum_re = st1.re + st2.re;
    double sum_im = st1.im + st2.im;
    return (COMPLEX){.re = sum_re, .im = sum_im};
}

int main(void) {
    COMPLEX cmp_1, cmp_2;
    scanf("%lf,%lf,%lf,%lf", &cmp_1.re, &cmp_1.im, &cmp_2.re, &cmp_2.im);
    COMPLEX res = complex_sum(cmp_1, cmp_2);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать)


    return 0;
}