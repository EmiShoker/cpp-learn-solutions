// Дата сдачи: 2026-01-31

#include <stdio.h>

// здесь определяйте макрос PI
#define GRAD 180/PI
#define PI 3.1415 

int main(void) {
    double rad, grad;
    scanf("%lf", &rad);

    grad = rad * GRAD;
    // здесь продолжайте программу
    printf("%.2lf\n", grad);
    return 0;
}