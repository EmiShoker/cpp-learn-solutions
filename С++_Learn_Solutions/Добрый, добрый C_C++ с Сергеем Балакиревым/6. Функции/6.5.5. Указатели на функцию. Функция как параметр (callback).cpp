// Дата сдачи: 2026-02-20

#include <stdio.h>
#include <string.h>

int is_char(const char c) {
    char str[] = "QWERTYUIOPASDFGHJKLZXCVBNMqwertyuiopasdfghjklzxcvbnm";
    if (!strpbrk(&c, str)) {
        return 1;
    }
    return 0;
}

void copy_string(char *dst, size_t max_len_dst,
                 const char *src, int (*ptr_copy)(const char)) {
    size_t i = 0;
    size_t j = 0;
    while (src[i] != '\0' && j < max_len_dst - 1) {
        if (ptr_copy(src[i])) {
            dst[j] = src[i];
            j++;
        }
        i++;
    }
    dst[j] = '\0';
}

int main(void) {
    char str[100] = {0}, str2[20];
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    copy_string(str2, sizeof(str2), str, is_char);
    printf("%s\n", str2);
    return 0;
}