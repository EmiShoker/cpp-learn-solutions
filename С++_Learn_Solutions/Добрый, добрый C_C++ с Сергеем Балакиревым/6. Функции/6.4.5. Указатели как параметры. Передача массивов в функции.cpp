// Дата сдачи: 2026-02-18

#include <stdio.h>

int prod_ar(int *arr, int length) {
    int sum = 1;
    for (int i = 0; i < length; i++) {
        sum *= arr[i];
    }
    return sum;
}

int main(void) {
    int mas[11];
    int counter = 0;
    while (counter < 11 && scanf("%d", &mas[counter]) == 1) {
        counter++;
    }
    printf("%d\n", prod_ar(mas, counter));
    return 0;
}