// Дата сдачи: 2026-02-06

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    int x;
    int digits[5];

    for (int i = 0; i < 5; i++) {
        scanf("%d ", &digits[i]);
        printf("%d ", digits[i]);
    }
    
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}