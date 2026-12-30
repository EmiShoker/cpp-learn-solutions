// Дата сдачи: 2026-02-05

#include <stdio.h>

int main(void) {
    short a, b;

    scanf("%hd, %hd", &a, &b);

    short *ptr_a = &a;
    short *ptr_b = &b;

    void *ptr = NULL;

    ptr = ptr_a;
    ptr_a = ptr_b;
    ptr_b = (short *) ptr;
    // здесь продолжайте программу
    printf("%hd %hd", *ptr_a, *ptr_b);
    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}