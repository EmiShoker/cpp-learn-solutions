// Дата сдачи: 2026-02-22

#include <stdio.h>
#define MAX_RECURSION    4

void recursive(int n) {
    printf("%d ", MAX_RECURSION - n + 1);
    if (n < MAX_RECURSION) recursive(++n);
}

int main(void) {
    recursive(1);

    return 0;
}