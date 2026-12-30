// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    char str_fltr[100] = {0};
    fgets(str, sizeof(str_fltr) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';
    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (str[i] == '-') {
            str_fltr[j++] = '-';
            str_fltr[j++] = '+';
            str_fltr[j++] = '-';
        } else str_fltr[j++] = str[i];
        i++;
    }
    puts(str_fltr);
    // здесь продолжайте программу

    return 0;
}