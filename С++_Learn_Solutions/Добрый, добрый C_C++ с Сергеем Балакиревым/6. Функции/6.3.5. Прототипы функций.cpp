// Дата сдачи: 2026-02-18

#include <math.h>
#include <stdio.h>

double get_geom(int, int);

int main(void) {
    int a, b;
    scanf("%d, %d", &a, &b);

    printf("%.2f\n", get_geom(a, b));

    return 0;
}

double get_geom(int a, int b) {
    return sqrt(a * b);
}