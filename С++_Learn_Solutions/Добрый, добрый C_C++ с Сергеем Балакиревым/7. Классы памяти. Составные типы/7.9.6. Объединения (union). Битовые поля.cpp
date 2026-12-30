// Дата сдачи: 2026-03-05

#include <stdio.h>

typedef enum {
    coord_int = 1, coord_double = 2
} TYPE_COORD;

typedef union {
    int coord_i;
    double coord_d;
} COORD;

typedef struct {
    COORD x, y;
    TYPE_COORD type;
} POINT2;

int main(void) {
    POINT2 pt;

    scanf("%d", &pt.type);
    switch (pt.type) {
        case coord_int:
            scanf("%d %d", &pt.x, &pt.y);
            break;
        case coord_double:
            scanf("%lf %lf", &pt.x, &pt.y);
            break;
    }

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}