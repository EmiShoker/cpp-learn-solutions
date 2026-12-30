// Дата сдачи: 2026-02-23

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

int get_data_csv(double *mas, unsigned int N, char *str) {
    char *ptr = str;
    int count = 0;

    while (*ptr != '\0' && count < N) {
        ptr = strpbrk(ptr, "-0123456789");
        if (ptr == NULL) return count;
        mas[count++] = atof(ptr);
        ptr = strchr(ptr, ';');
        if (ptr == NULL) return count;
    }
    return count;
}


int main(void) {
    char str[100] = {0};
    double mas[20];
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';


    int len = get_data_csv(mas, 20, str);
    for (size_t i = 0; i < len; i++) {
        printf("%.2lf ", mas[i]);
    }

    return 0;
}