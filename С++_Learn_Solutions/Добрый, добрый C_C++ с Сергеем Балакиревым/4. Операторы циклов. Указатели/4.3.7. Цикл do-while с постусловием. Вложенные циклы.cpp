// Дата сдачи: 2026-02-01

#include <time.h>
#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int x, a = 1, b = 1000, m;

    srand(time(0));
    if (scanf("%d", &x) != 1) {
        printf("Wrong input\n");
        return 0;
    }

    do {
        m = a + rand() % (b - a + 1);
        if (m < x) a = m;
        else if (m > x) b = m;
    } while (m != x);
    printf("%d\n", m);
    return 0;
}