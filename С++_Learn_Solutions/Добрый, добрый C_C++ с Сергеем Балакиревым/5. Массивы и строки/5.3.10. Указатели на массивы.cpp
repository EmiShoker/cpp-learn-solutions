// Дата сдачи: 2026-02-07

#include <stdio.h>

#define  TOTAL (sizeof(short)+sizeof(int)+sizeof(long long))

int main(void) {
    short var_1;
    int var_2;
    long long var_3;

    scanf("%hd,%d,%lld", &var_1, &var_2, &var_3);

    char mas[TOTAL];

    char *ptr = mas;

    char *ptrsh = (char *) &var_1;
    char *ptrint = (char *) &var_2;
    char *ptrlg = (char *) &var_3;

    for (int i = 0; i < sizeof(short); i++) *ptr++ = *ptrsh++;
    for (int i = 0; i < sizeof(int); i++) *ptr++ = *ptrint++;
    for (int i = 0; i < sizeof(long long); i++) *ptr++ = *ptrlg++;

    for (int i = 0; i < TOTAL; i++) {
        printf("%u ", (unsigned char) mas[i]);
    };
    // здесь продолжайте программу

    return 0;
}