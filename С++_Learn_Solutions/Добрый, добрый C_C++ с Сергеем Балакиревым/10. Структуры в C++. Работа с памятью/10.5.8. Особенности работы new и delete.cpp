// Дата сдачи: 2026-04-01

#include <iostream>

int main(void) {
    long *ar_long = new long[1000]{};
    ar_long[4] = -7;

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    delete[] ar_long;

    
    return 0;
}