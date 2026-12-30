// Дата сдачи: 2026-02-24

#include <stdio.h>

int main(void) {
    int n, m;
    int s = 0;
    int flag = 1;
    scanf("%d %d", &n, &m);
    for (size_t i = 0; i <= n; i++) {
        for (size_t j = 0; j <= m; j++) {
            if (i + j >= 20) {
                flag = 0;
                break;
            }
            s += i + j;
        }
        if (!flag) break;
    }
    printf("%d\n", s);
    return 0;
}