// Дата сдачи: 2026-02-10

#include <time.h>
#include <stdio.h>
#include <stdlib.h>

#define SIZE    10
#define MINES   12

int safeToPlace(char (*mas)[SIZE], int row, int col) {
    if (mas[row][col] == 42) return 0;

    for (int i = -1; i <= 1; i++) {
        for (int j = -1; j <= 1; j++) {
            if (i == 0 && j == 0) continue;

            int rd = row + i;
            int cd = col + j;

            if (rd >= 0 && rd < SIZE && cd >= 0 && cd < SIZE) {
                if (mas[rd][cd] == 42) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int main(void) {
    char pg[SIZE][SIZE] = {0};
    srand(time(NULL));

    int mines_placed = 0;
    while (mines_placed < MINES) {
        int rnd = rand() % (SIZE * SIZE);
        int r = rnd / 10;
        int c = rnd % 10;

        if (safeToPlace(pg, r, c)) {
            pg[r][c] = 42;
            mines_placed++;
        }
    }
    __assert_verify_pg(pg); // для тестирования (не убирать и должна идти непосредственно перед return 0)
    return 0;
}