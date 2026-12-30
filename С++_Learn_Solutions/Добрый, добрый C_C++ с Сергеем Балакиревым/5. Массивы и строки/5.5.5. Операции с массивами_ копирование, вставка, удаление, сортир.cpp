// Дата сдачи: 2026-02-08

#include <stdio.h>

#define TOTAL     10

int main(void) {
    int digs[TOTAL] = {0};
    size_t count = 0;
    size_t sz_ar = sizeof(digs) / sizeof(*digs);

    while (count < sz_ar && scanf("%d", &digs[count]) == 1)
        count++;

    int indx = -1;
    for (int i = 0; i < count; i++) {
        if (digs[i] == 5) {
            indx = i + 1;
            break;
        }
    }
    int sz_elems = count;
    if (indx != -1) {
        if (count < TOTAL) {
            for (int i = count; i > indx; i--) {
                digs[i] = digs[i - 1];
            }
            sz_elems = count + 1;
        } else {
            for (int i = TOTAL - 1; i > indx; i--) {
                digs[i] = digs[i - 1];
            }
            sz_elems = TOTAL;
        }
        digs[indx] = -5;
    }

    for (int i = 0; i < sz_elems; i++) {
        printf("%d ", digs[i]);
    }
    // здесь продолжайте программу

    return 0;
}