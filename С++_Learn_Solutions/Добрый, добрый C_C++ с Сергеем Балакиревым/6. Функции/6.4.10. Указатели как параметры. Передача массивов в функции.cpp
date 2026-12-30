// Дата сдачи: 2026-02-19

#include <stdio.h>

#define SIZE    3

int is_win(char (*mas)[SIZE]) {
    int flag = 0;
    char winner = 0;
    for (int i = 0; i < SIZE; i++) {
        if (mas[i][0] != 0 || mas[i][1] != 0 || mas[i][SIZE - 1] != 0) {
            int row_win = 1;
            for (int j = 0; j < SIZE; j++) {
                if (mas[i][j] != mas[i][0]) {
                    row_win = 0;
                    break;
                }
            }
            if (row_win) {
                winner = mas[i][0];
                goto check_point;
            }
        }
        if (mas[0][i] != 0 || mas[1][i] != 0 || mas[SIZE - 1][i] != 0) {
            int row_win = 1;
            for (int j = 0; j < SIZE; j++) {
                if (mas[j][i] != mas[0][i]) {
                    row_win = 0;
                    break;
                }
            }
            if (row_win) {
                winner = mas[0][i];
                goto check_point;
            }
        }
    }
    if (!winner) {
        int diag_win = 1;
        for (int i = 0; i < SIZE; i++) {
            if (mas[i][i] != mas[0][0]) {
                diag_win = 0;
                break;
            }
        }
        if (diag_win) {
            winner = mas[1][1];
            goto check_point;
        }
        for (int i = 0; i < SIZE; i++) {
            if (mas[SIZE - i - 1][i] != mas[0][0]) {
                diag_win = 0;
                break;
            }
        }
    }

check_point:

    if (winner == 'x') return 1;
    if (winner == 'o') return 2;


    if (!winner) {
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                if (mas[i][j] == 0) {
                    return 0;
                }
            }
        }
    }


    return 3;
}

int main(void) {
    char pole[SIZE][SIZE] = {0};
    char *ptr_p = &pole[0][0];
    int count = 0;
    while (count < SIZE * SIZE && scanf("%d", ptr_p) == 1) {
        *ptr_p = (*ptr_p == 1) ? 'x' : (*ptr_p == 2) ? 'o' : *ptr_p;
        ptr_p++;
        count++;
    }
    printf("%d", is_win(pole));
    // здесь продолжайте программу

    return 0;
}