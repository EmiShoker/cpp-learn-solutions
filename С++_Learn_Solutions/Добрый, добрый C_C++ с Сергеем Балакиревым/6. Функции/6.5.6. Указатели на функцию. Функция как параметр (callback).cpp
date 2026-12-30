// Дата сдачи: 2026-02-20

#include <stdio.h>

int is_odd(int n) {
    return n % 2 == 0;
}

int sum_ar(const int *ar, size_t len_ar, int (*ptr_func)(int)) {
    int sum = 0;
    for (size_t i = 0; i < len_ar; i++) {
        if (is_odd(ar[i])) {
            sum += ar[i];
        }
    }
    return sum;
}

int main(void) {
    int marks[20] = {0};
    int x;
    int count = 0;
    while (count < 20 && scanf("%d", &marks[count])) {
        count++;
    }

    int res = sum_ar(marks, count, is_odd);
    printf("%d\n", res);
    return 0;
}