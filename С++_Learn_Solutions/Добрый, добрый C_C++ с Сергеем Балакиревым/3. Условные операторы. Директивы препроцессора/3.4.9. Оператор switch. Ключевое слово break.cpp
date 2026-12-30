// Дата сдачи: 2026-01-29

#include <stdio.h>

int main(void) {
    int chislo = 0;
    if (scanf("%d", &chislo) != 1) {
        printf("Input error.");
        return 0;
    }
    int result = chislo / 1000;

    switch (result) {
        case 3: printf("yes");
            break;
        default: printf("no");
    }


    return 0;
}