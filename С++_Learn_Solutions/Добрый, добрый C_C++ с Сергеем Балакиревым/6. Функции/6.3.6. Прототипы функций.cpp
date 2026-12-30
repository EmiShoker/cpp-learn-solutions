// Дата сдачи: 2026-02-18

#include <stdio.h>

int calc_rect(int, int, int);

int main(void) {
    int a, b, t;
    scanf("%d, %d, %d", &a, &b, &t);

    printf("%d\n", calc_rect(a, b, t));

    return 0;
}

int calc_rect(int w, int h, int type) {
    int ans;
    ans = type == 1 ? w * h : 2 * (w + h);
    return ans;
}