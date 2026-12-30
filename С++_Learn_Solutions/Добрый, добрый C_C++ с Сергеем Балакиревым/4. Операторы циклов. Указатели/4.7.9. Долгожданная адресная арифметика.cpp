// Дата сдачи: 2026-02-05

#include <stdio.h>

int main(void) {
    int count;

    scanf("%d", &count);

    char *ptr = (char *) &count;
    const char mask = 0b11000010;

    for (int i; i < sizeof(int); i++) {
        ptr[i] = ptr[i] & ~mask;
    }
    printf("%d\n", count);
    return 0;
}