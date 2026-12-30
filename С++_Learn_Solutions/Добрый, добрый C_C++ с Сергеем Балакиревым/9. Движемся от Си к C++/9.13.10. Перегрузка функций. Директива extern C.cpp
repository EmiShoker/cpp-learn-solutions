// Дата сдачи: 2026-03-23

#ifdef __cplusplus
#   include <iostream>
#else
#   include <stdio.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif
double mean_2(int a, int b) {
    return (a + b) / 2.0;
}
#ifdef __cplusplus
}
#endif


int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    printf("%.1f\n", mean_2(a, b));
    return 0;
}