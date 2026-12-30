// Дата сдачи: 2026-02-23

#include <stdio.h>

int is_value(int num) {
    if (num >= 1 && num <= 5) return 1;
    return 0;
}

double mean_ar(const int *ar, size_t len_ar, int (*func)(int)) {
    int sum = 0;
    int k = 0;
    double mean = 0;
    for (size_t i = 0; i < len_ar; i++) {
        if (is_value(ar[i])) {
            sum += ar[i];
            k++;
        }
    }
    mean = (double) sum / k;
    return mean;
}

int main(void) {
    int marks[20] = {0};
    int count = 0;
    while (count < 20 && scanf("%d", &marks[count]) == 1) {
        count++;
    }
    printf("%.1lf\n", mean_ar(marks, count, is_value));
    
    return 0;
}