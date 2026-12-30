// Дата сдачи: 2026-02-07

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    int value[10] = {0}, i = 0, flag = 1;
    while (i < 10 && scanf("%d", &value[i]) == 1) {
        i++;
    }
    int count = i;

    int valid = 1;

    for (int i = 0; i < count; i++) {
        int pos = value[i] >= 0;

        int nechet = (value[i] % 2 != 0);

        valid *= (nechet * pos);
    }
    printf("%d", valid);

    // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}