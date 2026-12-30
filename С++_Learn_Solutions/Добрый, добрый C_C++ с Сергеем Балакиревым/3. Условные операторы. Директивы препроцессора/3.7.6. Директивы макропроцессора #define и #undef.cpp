// Дата сдачи: 2026-01-31

#include <stdio.h>

#define KMH (3600.0 / 1000.0)

int main(void)
{
    int s_mc;
    scanf("%d", &s_mc);
    double s_kmh = s_mc * KMH;
    // здесь продолжайте программу
    printf("%.2f", s_kmh);
    return 0;
}