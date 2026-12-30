// Дата сдачи: 2026-01-30

#include <stdio.h>

int main(void)
{
    unsigned short N;
    scanf("%hu", &N);

    int res = round(N * 2.54);

    printf("%d\n", res);
    return 0;
}