// Дата сдачи: 2026-02-27

#include <stdio.h>

struct tag_time {
    unsigned char hours;
    unsigned char minutes;
    unsigned char seconds;
};


struct tag_time sum_time(struct tag_time time1, struct tag_time time2) {
    struct tag_time sum;
    int ost = 0;
    int total = 0;
    total = time1.seconds + time2.seconds;
    sum.seconds = total % 60;
    ost = total / 60;

    total = time1.minutes + time2.minutes + ost;
    sum.minutes = total % 60;
    ost = total / 60;

    total = time1.hours + time2.hours + ost;
    sum.hours = total % 24;

    return sum;
}


int main(void) {
    struct tag_time tm1 = {};
    struct tag_time tm2;
    scanf("%d %d %d", &tm1.hours, &tm1.minutes, &tm1.seconds);
    scanf("%d %d %d", &tm2.hours, &tm2.minutes, &tm2.seconds);


    struct tag_time tm_sum = sum_time(tm1, tm2);
    printf( "%02d:%02d:%02d", tm_sum.hours, tm_sum.minutes, tm_sum.seconds);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}