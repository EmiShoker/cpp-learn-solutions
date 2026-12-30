// Дата сдачи: 2026-02-09

#include <stdio.h>

int main(void) {
    int ar_2D[4][3] = {};
    size_t count = 0;
    size_t sz_ar = sizeof(ar_2D) / sizeof(*ar_2D);

    int *ptr = &ar_2D[0][0];

    while (count < 12 && scanf("%d", ptr + count) == 1) {
        count++;
    }


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            j == 3 ? printf("%d\n", ar_2D[j][i]) : printf("%d ", ar_2D[j][i]);
        }
    }

    // здесь продолжайте программу
    __ASSERT_TESTS__
    return 0;
}