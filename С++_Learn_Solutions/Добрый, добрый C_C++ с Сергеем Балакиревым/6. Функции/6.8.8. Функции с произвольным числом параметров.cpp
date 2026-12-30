// Дата сдачи: 2026-02-23

#include <string.h>
#include <stdio.h>
#include <stdarg.h>

void ar_fill(double *mas, size_t N, ...) {
    va_list arg;
    va_start(arg, N);
    for (size_t i = 0; i < N; i++) {
        mas[i] = va_arg(arg, double);
    }
    va_end(arg);
}

int main(void) {
    double arr[] = {};
    ar_fill(arr, 5, 0.1, 0.2, 0.3, 0.4, 0.5);
    return 0;
}