// Дата сдачи: 2026-02-11

#include <stdio.h>

void deleteEl(char *mas, int length, int index) {
    for (int i = index; i < length; i++) {
        mas[i] = mas[i + 1];
    }
}

void strip_string(char *str, int max_len) {
    int count = 0;
    while (*str++ != '\0' && count++ < max_len);

    if (count > 1) {
        str -= 2;
        if (*str == '\n')
            *str = '\0';
    }
}

int main(void) {
    char str[100];
    fgets(str, sizeof(str), stdin);
    strip_string(str, sizeof(str));

    size_t len = sizeof(str) / sizeof(str[0]);

    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == 'e') {
            deleteEl(str, len, i);
            len--;
        } else i++;
    }
    puts(str);
    // здесь продолжайте программу

    return 0;
}