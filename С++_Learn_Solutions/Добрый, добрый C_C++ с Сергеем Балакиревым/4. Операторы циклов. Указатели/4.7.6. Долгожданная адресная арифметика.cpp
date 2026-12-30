// Дата сдачи: 2026-02-05

#include <stdio.h>

int main(void) {
    double value;

    scanf("%lf", &value);

    char *ptr = (char *) &value;

    for (int i; i < sizeof(double); i++) {
        printf("%d ", *ptr);
        ptr++;
    }

    return 0;
}