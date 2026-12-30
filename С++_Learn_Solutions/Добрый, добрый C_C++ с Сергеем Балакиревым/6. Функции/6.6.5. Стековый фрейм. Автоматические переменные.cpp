// Дата сдачи: 2026-02-22

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

double norm(int a, int b) {
    double y = 0.0;
    int N = 100;
    int sum = 0;
    for (int i = 1; i <= N; i++) {
        sum += a + rand() % (b - a);
    }
    return (1.0 / N) * sum;
}

int main(void) {
    double y; // Объявление вещественной переменной y
    y = norm(-2, 10);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}