// Дата сдачи: 2026-02-07

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    double value[20] = {0}, s = 0;
    int i = 0;
    while (i < 20 && scanf("%lf", &value[i]) == 1) {
        s += value[i];
        i++;
    }
    
    double avg = s / i;
    printf("%.2lf\n", avg);
    // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}