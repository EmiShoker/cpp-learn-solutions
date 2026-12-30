// Дата сдачи: 2026-02-01

#include <time.h>
#include <stdio.h>
#include <stdlib.h>

int isdig(int x) {
    if (x < 0) return 0;
    int orig = x;
    int rev = 0;
    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return orig == rev;
}

int main(void) {
    int step, a, b, m;

    srand(time(0));
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Wrong input\n");
        return 0;
    }

    for (int i = a; i <= b; i++) {
        if (isdig(i)) printf("%d ", i);
    }
    return 0;
}