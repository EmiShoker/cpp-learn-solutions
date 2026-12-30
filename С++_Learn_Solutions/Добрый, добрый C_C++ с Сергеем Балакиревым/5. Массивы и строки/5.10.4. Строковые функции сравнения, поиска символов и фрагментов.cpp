// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr = strchr(str, '\n');
    if (ptr != NULL) *ptr = '\0';
    printf("[%s]", str);
    // здесь продолжайте программу

    return 0;
}