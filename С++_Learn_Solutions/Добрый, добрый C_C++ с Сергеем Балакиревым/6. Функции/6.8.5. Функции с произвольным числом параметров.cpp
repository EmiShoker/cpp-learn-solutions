// Дата сдачи: 2026-02-22

#include <stdio.h>
#include <stdarg.h>

double mean(int total, ...) {
    int s = 0;
    va_list arg;
    va_start(arg, total);
    for (int i = 0; i < total; i++) {
        s += va_arg(arg, int);
    }
    va_end(arg);
    return (double) s / total;
}

int main(void) {
    double res = mean(7, 5, -10, 11, 0, 12, 4, 2);
    printf("%.2f\n", res);
    return 0;
}