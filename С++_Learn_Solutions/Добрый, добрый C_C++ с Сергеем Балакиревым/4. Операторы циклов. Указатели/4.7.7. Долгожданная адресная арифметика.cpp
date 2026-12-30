// Дата сдачи: 2026-02-05

#include <stdio.h>

int main(void) {
    int value;

    scanf("%d", &value);

    int *ptr = (int *) &value;
    short *ptr_short = (short *) ptr;


    int num = sizeof(int) - sizeof(short);

    for (int i; i < num; i++) {
        ptr_short[i] += 1;
    }
    printf("%d\n", value);
    return 0;
}