// Дата сдачи: 2026-02-25

#include <stdlib.h>
#include <stdio.h>

int main(void) {
    // здесь продолжайте программу

    short *data = malloc(4 * sizeof(short));
    data[0] = -4;
    data[1] = 3;
    data[2] = 0;
    data[3] = 100;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать)

    // здесь освобождайте память


    return 0;
}