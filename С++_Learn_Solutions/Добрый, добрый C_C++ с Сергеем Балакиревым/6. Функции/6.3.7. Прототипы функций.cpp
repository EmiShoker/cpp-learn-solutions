// Дата сдачи: 2026-02-18

#include <stdio.h>

int get_max(int, int);

int get_min(int, int);

int main(void) {
    int a, b, t;
    scanf("%d, %d, %d", &a, &b, &t);

    int res = t==1 ? get_max(a, b) : get_min(a, b);
    printf("%d\n", res);

    return 0;
}

int get_max(int w, int h) {
    return w > h ? w : h;
}

int get_min(int w, int h) {
    return w > h ? h : w;
}