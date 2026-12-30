// Дата сдачи: 2026-02-26

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum calc_types {
    _perimetr = 1, _square = 2
};

double calc_rect(double width, double height, enum calc_types type) {
    switch (type) {
        case _perimetr: return 2 * (width + height);
        case _square: return width * height;
        default: return 0;
    }
}

int main(void) {
    enum calc_types type_enum;
    double width, height;
    scanf("%d %lf %lf", &type_enum, &width, &height);
    double result = calc_rect(width, height, type_enum);
    printf("%.1lf\n", result);

    return 0;
}