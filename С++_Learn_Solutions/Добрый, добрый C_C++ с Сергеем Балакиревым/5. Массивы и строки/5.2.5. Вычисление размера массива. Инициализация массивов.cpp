// Дата сдачи: 2026-02-06

#include <stdio.h>

int main(void) {
    int num = sizeof(marks) / sizeof(marks[0]);
    int y = sizeof(marks);

    printf("%d %d", num, y);
    // __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}