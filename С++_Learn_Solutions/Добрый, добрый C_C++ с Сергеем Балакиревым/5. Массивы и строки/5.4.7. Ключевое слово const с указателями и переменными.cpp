// Дата сдачи: 2026-02-07

#include <stdio.h>

int main(void) {
    int ar[100];
    int *const ptr_ar = ar;

    int *ptr = ptr_ar;
    int value;
    while (scanf("%d", &value) == 1 && value != 78) {
        *ptr = value;
        ptr++;
    }

    int size = ptr - ptr_ar;
    for (int i = 0; i < size; i++) printf("%d ", *(ptr_ar +i));
        // здесь продолжайте программу

        return 0;
}