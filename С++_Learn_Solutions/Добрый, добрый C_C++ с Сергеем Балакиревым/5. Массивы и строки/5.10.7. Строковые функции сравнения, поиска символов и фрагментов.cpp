// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    char tmp[100];
    char *ptr_str = str;

    while (*ptr_str != '\0') {
        if (*ptr_str != '-') {
            ptr_str++;
            continue;
        }
        int k = 0;
        while (ptr_str[k] == '-') k++;
        strcpy(tmp, ptr_str + k);
        ptr_str[0] = '-';
        ptr_str[1] = '\0';
        strcat(str, tmp);
        ptr_str++;
    }
    puts(str);
    // здесь продолжайте программу

    return 0;
}