// Дата сдачи: 2026-01-29

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    for (int i = 1; i <= 10; i++) {
        int y = rand() % (b - a + 1) + a;
        printf("%d ", y);
    }

    return 0;
}