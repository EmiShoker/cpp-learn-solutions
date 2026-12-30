// Дата сдачи: 2026-01-28

#include <stdio.h>

int main(void)
{
    int k, m;
    if(scanf("%d, %d", &k, &m) != 2) {
        printf("Input error.");
        return 0;
    }
    int scam = (k > m) ? m*m : k*k;
    printf("%d\n", scam);
    // здесь продолжайте программу

    return 0;
}