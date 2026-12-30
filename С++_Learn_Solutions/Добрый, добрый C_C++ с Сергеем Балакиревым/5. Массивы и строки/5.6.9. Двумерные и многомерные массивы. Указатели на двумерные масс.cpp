// Дата сдачи: 2026-02-09

#include <stdio.h>

#define ROWS    3
#define COLS    5

int main(void) {
    short vls[ROWS][COLS] = {0};
    short *ptr_vls = &vls[0][0];

    double mean[3];
    double avg;
    int sum = 0;
    size_t count = 0;
    size_t sz_ar = sizeof(vls) / sizeof(*vls);

    while (count < 15 && scanf("%d", ptr_vls + count) == 1) {
        count++;
    }

    short *ptr;
    for (int i = 0; i < ROWS; i++) {
        ptr = vls[i];
        for (int j = 0; j < COLS; j++) {
            sum += ptr[j];
        }
        mean[i] = (double) sum / COLS;
        sum = 0;
    }

    for (int i = 0; i < ROWS; i++) printf("%.2f ", mean[i]);
    // здесь продолжайте программу
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}