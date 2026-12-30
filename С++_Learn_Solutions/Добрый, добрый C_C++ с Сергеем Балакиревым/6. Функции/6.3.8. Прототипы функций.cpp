// Дата сдачи: 2026-02-18

#include <stdio.h>

#define PI 3.1415

double circle_len(double);


int main(void) {
    double a;
    scanf("%lf", &a);

    printf("%.2f", circle_len(a));
    return 0;
}

double circle_len(double R) {
    return (double) (2 * PI * R);
}