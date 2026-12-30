// Дата сдачи: 2026-01-31

#include <stdio.h>

#define MAX_WIDTH       1280
#define GET_WIDTH(W)    (W <= MAX_WIDTH ? W : MAX_WIDTH)

int main(void) {
    int width;
    scanf("%d", &width);

    // здесь продолжайте программу
    printf("width = %d\n", GET_WIDTH(width));
     __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}