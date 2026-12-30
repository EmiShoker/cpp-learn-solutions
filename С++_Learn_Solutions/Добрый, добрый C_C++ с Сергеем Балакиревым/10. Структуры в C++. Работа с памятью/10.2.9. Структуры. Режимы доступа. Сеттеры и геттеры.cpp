// Дата сдачи: 2026-03-28

#include <iostream>

enum { total_points = 128 };

struct tag_point {
    float x, y;
};

int main(void) {
    srand(time(NULL));
    tag_point ps[total_points];
    for (int i = 0; i < total_points; i++) {
        ps[i].x = (float) (rand() / RAND_MAX) * (100 - (-100)) - 100;
        ps[i].y = (float) (rand() / RAND_MAX) * (100 - (-100)) - 100;
    }
    double sum_x = 0, sum_y = 0;
    for (int i = 0; i < total_points; i++) {
        sum_x += ps[i].x;
        sum_y += ps[i].y;
    }
    double mean_x = sum_x / total_points, mean_y = sum_y / total_points;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}