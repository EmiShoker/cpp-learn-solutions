// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    double s = 0;
    int k = 1, var;
    if (scanf("%d", &var) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    while (k <= var) {
        s += 1.0 / (k * k);
        k++;
    }
    printf("%.3f\n", s);
    return 0;
}