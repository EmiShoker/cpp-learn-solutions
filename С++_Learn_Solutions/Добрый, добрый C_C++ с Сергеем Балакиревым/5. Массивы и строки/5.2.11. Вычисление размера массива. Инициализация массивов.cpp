// Дата сдачи: 2026-02-06

#include <stdio.h>

int main(void) {
    double x = 0;
    int num = sizeof(marks) / sizeof(marks[0]);
    for (int i = 0; i < num; i++) {
        x += marks[i];
    }
    double y = x / (double) num;

    printf("%.2lf\n", y);
    // __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}