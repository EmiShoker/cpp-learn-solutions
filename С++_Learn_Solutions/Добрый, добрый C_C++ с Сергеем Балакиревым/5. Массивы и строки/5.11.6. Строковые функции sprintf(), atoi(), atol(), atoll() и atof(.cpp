// Дата сдачи: 2026-02-14

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    char str[200] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    double csv[50] = {0.0};
    char *ptr_csv = str;
    int i = 0;

    while (i < 50 && ptr_csv != NULL && *ptr_csv != '\0') {
        ptr_csv = strpbrk(ptr_csv, "0123456789-");
        if (ptr_csv == NULL) break;
        csv[i++] = atof(ptr_csv);
        ptr_csv = strchr(ptr_csv, ';');
        if (ptr_csv != NULL) ptr_csv++;
    }
    
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}