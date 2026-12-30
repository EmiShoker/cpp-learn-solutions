// Дата сдачи: 2026-01-30

#include <math.h>
#include <stdio.h>

int main(void) {
    unsigned short N;
    scanf("%hu", &N);

    int packets = N * 7;
    int pachka = ceil((double) packets / 100.0);
    // здесь продолжайте программу
    printf("%d", pachka);
    return 0;
}