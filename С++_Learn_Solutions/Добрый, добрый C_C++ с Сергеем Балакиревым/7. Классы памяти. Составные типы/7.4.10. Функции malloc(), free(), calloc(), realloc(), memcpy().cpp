// Дата сдачи: 2026-02-25

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define TOTAL   10

void *expand_array(short *ptr, size_t *len, short fill) {
    short *ar = (short *) realloc(ptr, *len * 2 * sizeof(short));
    if (ar == NULL) {
        return ptr;
    }
    *len *= 2;
    for (int i = *len / 2; i < *len; i++) {
        ar[i] = fill;
    }
    return ar;
}

int main(void) {
    short *ptr_d = (short *) calloc(TOTAL, sizeof(short));
    size_t len = TOTAL;
    if (ptr_d == NULL)
        return 0;

    int count = 0;
    while (count < TOTAL && scanf("%hd", &ptr_d[count]) == 1)
        count++;

    ptr_d = (short *) expand_array(ptr_d, &len, -1);
    for (int i = 0; i < TOTAL * 2; i++) {
        printf("%hd ", ptr_d[i]);
    }
    free(ptr_d);
    return 0;
}