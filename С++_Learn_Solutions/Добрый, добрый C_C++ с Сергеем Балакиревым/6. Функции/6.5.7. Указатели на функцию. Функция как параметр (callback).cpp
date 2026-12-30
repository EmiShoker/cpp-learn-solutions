// Дата сдачи: 2026-02-20

#include <stdio.h>

int is_odd(int num) {
    return num % 2 != 0;
}

int is_positive(int num) {
    return num > 0;
}


int is_negative(int num) {
    return num < 0;
}


int deflt(int num) {
    return 1;
}


int sum_ar(const int *ar, size_t len_ar, int (*ptr_func)(int)) {
    int sum = 0;
    for (size_t i = 0; i < len_ar; i++) {
        if (ptr_func(ar[i])) {
            sum += ar[i];
        }
    }
    return sum;
}

int main(void) {
    int (*funcs[])(int) = {is_odd, is_positive, is_negative, deflt};
    int marks[20] = {0};

    int item = 0;
    scanf("%d", &item); // выбор критерия суммирования

    int count = 0;
    while (count < 20 && scanf("%d", &marks[count])) {
        count++;
    }

    int (*chosen_func)(int);

    int sum = 0; // переменная для хранения суммы
    switch (item) {
        case 1: chosen_func = funcs[0];
            break;
        case 2: chosen_func = funcs[1];
            break;
        case 3: chosen_func = funcs[2];
            break;
        default: chosen_func = funcs[3];
            break;
    }
    int res = sum_ar(marks, count, chosen_func);
    
    printf("%d", res);

    return 0;
}