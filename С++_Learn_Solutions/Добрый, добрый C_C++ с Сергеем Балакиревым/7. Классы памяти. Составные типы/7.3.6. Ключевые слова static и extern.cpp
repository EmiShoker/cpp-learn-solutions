// Дата сдачи: 2026-02-24

#include <stdio.h>

int range() {
    static int num = 5;
    int cur_value = num;
    num+=3;
    return cur_value;
}

int main(void) {
    int n = 7;
    for (size_t i = 0; i < n; i++) {
        printf("%d ", range());
    }
    return 0;
}