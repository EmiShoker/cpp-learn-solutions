// Дата сдачи: 2026-02-02

#include <stdio.h>

int main(void) {
    int n, m, s = 0;
    if (scanf("%d %d", &n, &m) != 2) {
        printf("Wrong input\n");
        return 0;
    }
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (i + j >= 10) break;
            s += i + j;
        }
    }
    printf("%d", s);

    return 0;
}