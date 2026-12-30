// Дата сдачи: 2026-02-14

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    // здесь продолжайте программу
    int h, w, d;

    char *ptr = strchr(str, ':') + 1;
    h = atoi(ptr);
    ptr = strchr(ptr, 'x') + 1;
    w = atoi(ptr);
    ptr = strchr(ptr, 'x') + 1;
    d = atoi(ptr);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}