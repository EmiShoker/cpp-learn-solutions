// Дата сдачи: 2026-02-22

#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdarg.h>

double v_norm2(char *str, ...) {
    int count = 0;
    double result = 0;
    if (str == "vector2") count = 2;
    else if (str == "vector3") count = 3;
    else if (str == "vector4") count = 4;
    else return 0.0;

    va_list ap;
    va_start(ap, str);
    for (int i = 0; i < count; i++) {
        result += pow(va_arg(ap, double), 2);
    }
    va_end(ap);
    return result;
}

int main(void) {
    double res = v_norm2("vector2", 1.0, 2.0);
    printf("%.1f\n", res);
    return 0;
}