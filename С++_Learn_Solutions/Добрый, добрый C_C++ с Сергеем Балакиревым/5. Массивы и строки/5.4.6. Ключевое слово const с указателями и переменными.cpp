// Дата сдачи: 2026-02-07

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    const int total = 5;
    int marks[100];
    for (int i = 0; i < total; i++) {
        scanf("%d", &marks[i]);
    }
    for (int i = total-1 ; i > -1; i--) {
        printf("%d ", marks[i]);
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    
    return 0;
}