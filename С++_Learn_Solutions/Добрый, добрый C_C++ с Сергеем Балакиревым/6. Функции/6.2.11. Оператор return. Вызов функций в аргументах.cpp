// Дата сдачи: 2026-02-18

#include <stdio.h>

double get_qm(double qm_1, int m, int x) {
    return ((double) (m - 1) / m) * qm_1 + ((double) x / m);
}

int main(void) {
    int x;
    int m = 1;
    double qm, qm_1;

    while (scanf("%d", &x) == 1) {
        qm_1 = qm;
        qm = get_qm(qm_1, m, x);
        m++;
    }
    printf("%.3f\n", qm);
    return 0;
}