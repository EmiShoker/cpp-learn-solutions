// Дата сдачи: 2026-02-28

#include <math.h>
#include <stdio.h>

typedef struct {
    int x;
    int y;
} POINT;

typedef struct {
    double mean_x;
    double mean_y;
} DATA;

DATA get_means(POINT sts[], size_t size) {
    int sum_x = 0, sum_y = 0;
    for (size_t i = 0; i < size; i++) {
        sum_x += sts[i].x;
        sum_y += sts[i].y;
    }
    double avg_x = (double) sum_x / size;
    double avg_y = (double) sum_y / size;
    return (DATA){.mean_x = avg_x, .mean_y = avg_y};
}

int main(void) {
    POINT structure[20];
    int count = 0;
    while (count < 20 && scanf("%d %d", &structure[count].x, &structure[count].y) == 2) {
        count++;
    }
    DATA result = get_means(structure, count);
    printf("%.2f %.2f", result.mean_x, result.mean_y);
    //__ASSERT_TESTS__ // макроопределение для тестирования (не убирать)


    return 0;
}