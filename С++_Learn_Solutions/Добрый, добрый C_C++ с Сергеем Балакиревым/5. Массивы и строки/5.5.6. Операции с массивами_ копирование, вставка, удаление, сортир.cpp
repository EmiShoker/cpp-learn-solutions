// Дата сдачи: 2026-02-08

#include <stdio.h>

#define TOTAL     10

void insert5(int k, int num, int *mas, int index) {
    for (int i = k; i > index; i--) {
        mas[i] = mas[i - 1];
    }
    mas[index] = num;
}

int main(void) {
    int digs[TOTAL] = {0};
    size_t count = 0;
    size_t sz_ar = sizeof(digs) / sizeof(*digs);

    while (count < sz_ar && scanf("%d", &digs[count]) == 1)
        count++;

    int elem = -1;
    int indx = 0;
    int i = 0;
    while (i < TOTAL) {
        if (digs[i] == 5) {
            indx = i + 1;
            insert5(count, elem, digs, indx);
            elem--;
            count++;
        }
        i++;
    }
    int sz_elems = (count < TOTAL) ? count : TOTAL;
    for (int i = 0; i < sz_elems; i++) {
        printf("%d ", digs[i]);
    }

    return 0;
}