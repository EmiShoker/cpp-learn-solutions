// Дата сдачи: 2026-02-19

#include <stdio.h>

#define SIZE    3

void show_pole(char mas[SIZE][SIZE]) {
    char *str = &mas[0][0];
    for (int i = 0; i < SIZE * SIZE; i++) {
        if (str[i] == 1) str[i] = 'x';
        if (str[i] == 2) str[i] = 'o';
        if (str[i] == 0) str[i] = '#';
    }
}

int main(void) {
    char pole[SIZE][SIZE] = {0};
    char *ptr_p = &pole[0][0];
    int count = 0;
    int val = 0;

    while (count < SIZE * SIZE && scanf("%d", &val) == 1) {
        *ptr_p = val;
        ptr_p++;
        count++;
    }

    show_pole(pole);

    for (int k = 0; k < SIZE * SIZE; k++) {
        int i = k / SIZE;
        int j = k % SIZE;
        printf("%c", pole[i][j]);

        if (j < SIZE - 1) printf(" ");
        else printf("\n");
    }
    // здесь продолжайте программу

    return 0;
}