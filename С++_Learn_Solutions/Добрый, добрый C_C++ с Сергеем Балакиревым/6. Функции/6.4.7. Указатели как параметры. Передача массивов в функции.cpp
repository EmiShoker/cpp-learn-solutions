// Дата сдачи: 2026-02-18

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int get_data_csv(double *arr, unsigned int length, char *ptr) {
    char *ptr_str = ptr;
    int i = 0;

    for (; i < length; i++) {
        ptr_str = strpbrk(ptr_str, "-0123456789");
        if (ptr_str == NULL) break;
        arr[i] = atof(ptr_str);
        ptr_str = strchr(ptr_str, ';');
        if (ptr_str == NULL) break;
    }
    return i + 1;
}

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    double arr[21];
    size_t length = sizeof(arr) / sizeof(arr[0]);

    int len = get_data_csv(arr, length, str);
    for (int i = 0; i < len; i++) printf("%.2f ", arr[i]);
    return 0;
}