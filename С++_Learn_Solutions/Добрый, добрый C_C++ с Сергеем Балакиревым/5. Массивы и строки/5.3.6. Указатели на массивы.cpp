// Дата сдачи: 2026-02-06

#include <stdio.h>

int main(void) {
    char buffer[128];

    char *ptr_ar = buffer;
    int num1 = sizeof(buff_1) / sizeof(*buff_1);
    int num2 = sizeof(buff_2) / sizeof(*buff_2);

    for (int i = 0; i < num1; i++) {
        ptr_ar[i] = buff_1[i];
    }
    for (int i = num1; i < num2 + num1; i++) {
        ptr_ar[i] = buff_2[i - num1];
    }
    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}