// Дата сдачи: 2026-02-08

#include <stdio.h>

#define TOTAL     10

void deleteel(int k, int *mas, int index) {
    for (int i = index; i < k; i++) {
        mas[i] = mas[i + 1];
    }
}

int main(void) {
    int pows[TOTAL] = {0};
    size_t count = 0;
    size_t sz_ar = sizeof(pows) / sizeof(*pows);

    while (count < sz_ar && scanf("%d", &pows[count]) == 1)
        count++;

    int indx;
    for (int i = 0; i < count; i++) {
        if (pows[i] % 2 == 0) {
            indx = i;
            deleteel(count, pows, indx);
            count--;
            break;
        }
    }
    int sz_elems = (count < TOTAL) ? count : TOTAL;
    for (int i = 0; i < sz_elems; i++) {
        printf("%d ", pows[i]);
    }

    return 0;
}