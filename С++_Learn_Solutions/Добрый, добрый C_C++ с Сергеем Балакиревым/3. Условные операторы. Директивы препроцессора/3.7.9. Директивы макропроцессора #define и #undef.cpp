// Дата сдачи: 2026-01-31

#include <math.h>
#include <stdio.h>

// здесь определяйте макрос PI
#define MAX_LENGTH 100

int main(void) {
    double x, y;
    scanf("%lf %lf", &x, &y);
    double vector = (double) sqrt(x * x + y * y);
    if (vector > MAX_LENGTH) printf("Radius length exceeds value of MAX_LENGTH");
    else printf("%.2f", vector);

    return 0;
};