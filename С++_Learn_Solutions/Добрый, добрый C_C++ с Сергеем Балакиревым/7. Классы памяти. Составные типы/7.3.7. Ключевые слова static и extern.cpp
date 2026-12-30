// Дата сдачи: 2026-02-24

#include <stdio.h>

int range(int start, int stop, int step);

int range(int start, int stop, int step) {
    static int flag = 1;
    static int begin = 0;
    static int end = 0;
    static int shag = 0;

    if (flag) {
        begin = start;
        end = stop;
        shag = step;
        flag = 0;
    }
    int cur_value = begin;
    begin += shag;
    if (begin > end) begin = start;
    return cur_value;
}

int main(void) {
    int start, stop, step;
    scanf("%d %d %d", &start, &stop, &step);

    for (int i = 0; i < 20; ++i)
        printf("%d ", range(start, stop, step));

    return 0;
}