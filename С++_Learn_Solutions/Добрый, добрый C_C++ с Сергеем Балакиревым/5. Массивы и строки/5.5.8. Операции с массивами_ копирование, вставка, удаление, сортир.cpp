// Дата сдачи: 2026-02-08

#include <stdio.h>

#define TOTAL     10

void deleteel(int k, int *mas, int index) {
    for (int i = index; i < k - 1; i++) {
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
    int i = 0;
    while (i < count) {
        if (pows[i] % 3 == 0) {
            indx = i;
            deleteel(count, pows, indx);
            count--;
        } else i++;
    }
    int sz_elems = (count < TOTAL) ? count : TOTAL;
    for (int i = 0; i < sz_elems; i++) {
        printf("%d ", pows[i]);
    }

    return 0;
}