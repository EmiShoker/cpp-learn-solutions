// Дата сдачи: 2026-02-04

#include <stdio.h>

int main(void) {
    short a, b;

    scanf("%hd", &b);

    short *ptr_a = &a;
    *ptr_a = b;
    // здесь продолжайте программу
    printf("%hd\n", *ptr_a);
    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}