// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';
    int k = 0;
    for (int i = 0; i < sizeof(str); i++) {
        strncmp(str + i, "is", 2) ? 0 :  k++;
    }
    printf("%d\n", k);
    // здесь продолжайте программу

    return 0;
}