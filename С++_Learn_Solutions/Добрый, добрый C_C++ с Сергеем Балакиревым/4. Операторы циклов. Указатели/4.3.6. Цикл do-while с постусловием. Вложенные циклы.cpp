// Дата сдачи: 2026-03-22

#include <stdio.h>

int main(void) {
    int n;
    double s = 0.0;
    scanf("%d", &n);
    int i = 0;
    do {
        i++;
        s += 1.0 / i;
    } while (i < n) ;
    printf("%.2f\n", s);
    return 0;
}