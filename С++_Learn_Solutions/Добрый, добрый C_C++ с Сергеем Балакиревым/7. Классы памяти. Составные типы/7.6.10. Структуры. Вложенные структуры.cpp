// Дата сдачи: 2026-02-27

#include <stdio.h>

enum { total_points = 100 };

struct tag_point_3d {
    int x;
    int y;
    int z;
};

int main(void) {
    struct tag_point_3d points[total_points];
    int total = 0;
    while (scanf("%d %d %d", &points[total].x, &points[total].y, &points[total].z) == 3) {
        total++;
    }
    int last = total - 1;
    printf("%d %d %d", points[last].x, points[last].y, points[last].z);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}