// Дата сдачи: 2026-02-23

#include <string.h>
#include <stdio.h>
#include <stdarg.h>

double sumf(const char *format, ...) {
    double sum = 0.0;
    va_list args;
    va_start(args, format);
    for (int i = 0; i < strlen(format); i++) {
        if (format[i] == '+') {
            sum += va_arg(args, double);
        } else
            va_arg(args, double);
    }
    va_end(args);
    return sum;
}

int main(void) {
    double res = sumf("++ + +", 1.0, 2.0, 3.0, 4.0, 5.0, 6.0);
    printf("%.2f ", res);

    return 0;
}