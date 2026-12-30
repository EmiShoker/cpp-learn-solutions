// Дата сдачи: 2026-03-07

#include <stdio.h>

int main(void) {
    FILE* pd = fopen("test.dat", "r");
    if (pd == NULL) {
        return 2;
    }
    fclose(pd);
    return 0;
}