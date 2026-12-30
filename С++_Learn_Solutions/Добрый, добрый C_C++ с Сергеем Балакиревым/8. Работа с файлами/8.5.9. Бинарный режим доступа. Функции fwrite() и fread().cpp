// Дата сдачи: 2026-03-09

#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int z = 1;

    for (int i = 0; i < n; i++) {
        int j = 1;
        int k = 0;
        while (j < (n - i)) {
            printf(" ");
            j++;
        }
        while (k < z) {
            printf("*");
            k++;
        }
        z += 2;
        printf("\n");
    }

    return 0;
}