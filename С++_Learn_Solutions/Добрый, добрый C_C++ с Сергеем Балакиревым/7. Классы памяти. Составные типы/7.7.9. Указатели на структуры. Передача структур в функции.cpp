// Дата сдачи: 2026-02-28

#include <math.h>
#include <stdio.h>

typedef struct {
    int x;
    int y;
} POINT;

int rect_square(POINT *st1, POINT *st2) {
    return abs(st1->x - st2->x) * abs(st1->y - st2->y);
}

int main(void) {
    POINT p1;
    POINT p2;
    scanf("%d %d %d %d", &p1.x, &p1.y, &p2.x, &p2.y);
    printf("%d", rect_square(&p1, &p2));


    return 0;
}