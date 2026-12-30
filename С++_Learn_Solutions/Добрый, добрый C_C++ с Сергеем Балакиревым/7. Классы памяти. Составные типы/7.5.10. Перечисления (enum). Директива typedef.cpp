// Дата сдачи: 2026-02-26

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum {
    _do = 1, _re = 2, _mi = 3, _fa = 4, _sol = 5, _la = 6, _si = 7
} NOTES;

int get_major(NOTES num) {
    switch (num) {
        case _do:
        case _mi:
        case _sol:
            return 1;
        default:
            return 0;
    }
}

int main(void) {
    NOTES x;
    for (int i = 0; i < 5; i++) {
        scanf("%d", &x);
        if (get_major(x)) printf("%d ", x);
    }
    return 0;
}