// Дата сдачи: 2026-02-09

#include <stdio.h>

#define TOTAL     20

int main(void) {
    int ar_2D[3][3] = {};
    size_t count = 0;
    size_t sz_ar = sizeof(ar_2D) / sizeof(*ar_2D);

    int *ptr = &ar_2D[0][0];

    while (count < 9 && scanf("%d", ptr + count) == 1) {
        count++;
    }

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}