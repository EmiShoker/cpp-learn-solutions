// Дата сдачи: 2026-02-18

#include <stdio.h>

int sum_ar(int *mas, int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += mas[i];
    }
    return sum;
}

int main(void) {
    int mas[11];
    int counter = 0;
    while (counter < 11 && scanf("%d", &mas[counter]) == 1) {
        counter++;
    }
    printf("%d\n", sum_ar(mas, counter));
    return 0;
}