// Дата сдачи: 2026-02-20

#include <stdio.h>
#include <string.h>

int is_digit(char c) {
    return c >= '0' && c <= '9';
}

int match_ab(const char a, const char b) {
    int int_a = is_digit(a);
    int int_b = is_digit(b);

    if (int_a && !int_b) return 1;
    if (!int_a && int_b) return 0;

    return a < b ? 1 : 0;
};

void sort_string(char *str, size_t max_len, int (*cmp)(char, char)) {
    max_len = strlen(str);
    for (int i = 0; i < max_len; i++) {
        for (int j = max_len - 1; j > 0; j--) {
            if (cmp(str[j], str[j - 1])) {
                char tmp = str[j];
                str[j] = str[j - 1];
                str[j - 1] = tmp;
            }
        }
    }
}

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    size_t len = sizeof(str) / sizeof(str[0]);
    sort_string(str, len, match_ab);
    printf("%s\n", str);

    return 0;
}