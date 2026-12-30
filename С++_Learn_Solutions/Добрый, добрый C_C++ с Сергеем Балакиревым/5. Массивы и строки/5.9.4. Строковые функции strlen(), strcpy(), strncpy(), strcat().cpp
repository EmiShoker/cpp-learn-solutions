// Дата сдачи: 2026-02-11

#include <string.h>
#include <stdio.h>

int main(void) {
    char str[6][50];
    char *ptr = str[0];

    int len = sizeof(str) / sizeof(str[0]);

    int length = 0;
    int maxlength = 0;
    char maxslov[50];
    char *maxptr = NULL;

    for (int i = 0; i < len; i++) {
        scanf("%s", str[i]);
        length = strlen(str[i]);
        if (length > maxlength) {
            maxlength = length;
            maxptr = str[i];
        }
    }
    printf("%s", maxptr);
    // здесь продолжайте программу

    return 0;
}