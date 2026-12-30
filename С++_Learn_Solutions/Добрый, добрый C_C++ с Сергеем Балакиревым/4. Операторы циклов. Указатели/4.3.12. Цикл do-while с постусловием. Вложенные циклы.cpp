// Дата сдачи: 2026-02-01

#include <math.h>
#include <stdio.h>

int main(void) {
    int a, b, c;
    double res = 0.0;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Wrong input\n");
        return 0;
    }
    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= b; j++) {
            for (int t = 1; t <= c; t++) {
                res += (double) (j * j) / (double) (pow(i + t, 3) - t);
            }
        }
    }

    double S = res / (double) (a + b + c);
    printf("%.4f\n", S);
    return 0;
}