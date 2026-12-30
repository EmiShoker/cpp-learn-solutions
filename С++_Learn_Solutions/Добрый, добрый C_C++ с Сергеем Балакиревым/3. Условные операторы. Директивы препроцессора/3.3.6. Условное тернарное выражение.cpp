// Дата сдачи: 2026-01-28

#include <stdio.h>

int main(void)
{
    int k, m;
    if(scanf("%d; %d", &k, &m) != 2) {
        printf("Input error.");
        return 0;
    }
    char *scam = (k == m) ? "square" : "rectangle";
    printf("%s\n", scam);
    // здесь продолжайте программу

    return 0;
}