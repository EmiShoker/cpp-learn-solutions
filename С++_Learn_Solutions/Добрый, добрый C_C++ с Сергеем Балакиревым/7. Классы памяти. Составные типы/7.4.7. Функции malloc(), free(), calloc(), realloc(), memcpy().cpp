// Дата сдачи: 2026-02-25

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double digits[20];
    int count = 0;
    while (count < 20 && scanf("%lf", &digits[count]) == 1) {
        count++;
    }
    // здесь продолжайте программу
    double *ptr_d = (double *)malloc(count * sizeof(double));
    memcpy(ptr_d, digits, sizeof(double) * count);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
            free(ptr_d);
    // здесь освобождайте память
    return 0;
}