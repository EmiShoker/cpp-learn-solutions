// Дата сдачи: 2026-02-25

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void *expand_array(short *ptr, size_t *len, short fill) {
    short *ar = (short *) realloc(ptr, *len * 2 * sizeof(short));
    if (ar == NULL) {
        return ptr;
    }
    *len *= 2;
    for (int i = *len / 2; i < *len; i++) {
        ar[i] = fill;
    }
    return ar;
}

char *merge_string(const char *str1, const char *str2) {
    char *ar = (char *) malloc(sizeof(char) * 400);
    int i = strlen(str1);
    memcpy(ar, str1, i);
    memcpy(ar + i, str2, strlen(str2));
    ar[strlen(ar)] = '\0';
    return ar;
}

void get_ln(char *buffer, size_t max_len) {
    fgets(buffer, max_len - 1, stdin);
    char *ptr_n = strrchr(buffer, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';
}


int main(void) {
    char str_1[200] = {0};
    char str_2[200] = {0};

    get_ln(str_1, sizeof(str_1));
    get_ln(str_2, sizeof(str_2));

    char *str_3 = merge_string(str_1, str_2);

    puts(str_3);
    free(str_3);
    return 0;
}