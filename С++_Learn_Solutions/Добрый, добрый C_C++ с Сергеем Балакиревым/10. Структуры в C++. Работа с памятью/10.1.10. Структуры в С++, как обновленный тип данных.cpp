// Дата сдачи: 2026-03-28

#include <iostream>

enum { total_points = 100 };

struct tag_point_3d {
    int x, y, z;
};

int main(void) {
    tag_point_3d points[total_points];
    int count = 0;
    while (count < total_points && scanf("%d %d %d", &points[count].x, &points[count].y, &points[count].z) == 3) {
        count++;
    }
    std::cout << points[0].x << " " << points[0].y << " " << points[0].z << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}