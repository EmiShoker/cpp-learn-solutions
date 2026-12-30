// Дата сдачи: 2026-02-18

#include <stdio.h>

#define SIZE    4

void transpose(short mas[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = i; j < SIZE; j++) {
            short temp = mas[i][j];
            mas[i][j] = mas[j][i];
            mas[j][i] = temp;
        }
    }
}

int main(void) {
    short matrix[SIZE][SIZE] = {0};
    short *ptr = &matrix[0][0];
    int count = 0;
    while (count < SIZE * SIZE && scanf("%hd", ptr) == 1) {
        ptr++;
        count++;
    }
    transpose(matrix);

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%hd", matrix[i][j]);
            if (j < SIZE - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}