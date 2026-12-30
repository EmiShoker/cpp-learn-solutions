// Дата сдачи: 2026-02-01

#include <stdio.h>

int main(void) {
    int s = 0;
    int var;
    if (scanf("%d", &var) != 1) {
        printf("Wrong input\n");
        return 0;
    }
    while (var > 0) {
        s += var % 10;
        var /= 10;
    }
    printf("%d\n", s);
    return 0;
}