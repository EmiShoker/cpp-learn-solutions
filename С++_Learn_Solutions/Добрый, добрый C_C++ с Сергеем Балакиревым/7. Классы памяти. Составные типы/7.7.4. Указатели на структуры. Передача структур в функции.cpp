// Дата сдачи: 2026-02-27

#include <stdio.h>

enum { total_points = 100 };

struct tag_geom {
    char type; // тип геометрической фигуры
    int x0, y0; // координаты верхнего левого угла
    int x1, y1; // координаты нижнего правого угла
};

int main(void) {
    struct tag_geom geom = {'1', 10, 20, 50, 30};
    struct tag_geom *ptr_geom = &geom;
    printf("%c %d %d %d %d", ptr_geom->type, ptr_geom->x0, ptr_geom->y0, ptr_geom->x1, ptr_geom->y1);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}