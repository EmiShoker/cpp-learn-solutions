// Дата сдачи: 2026-02-26

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef int (*FUNC_CORRECT)(const char *);

int is_correct(const char *str) {
    if (strstr(str, "ra") || strstr(str, "RA") || strstr(str, "Ra") || strstr(str, "rA")) return 1;
    return 0;
}

int get_correct_words(const char (*words)[50], int count_words, FUNC_CORRECT filter) {
    size_t count = 0;
    for (int i = 0; i < count_words; i++) {
        filter(words[i]) ? count++ : 0;
    }
    return count;
}

int main(void) {
    char str[20][50];
    int count = 0;

    for (int i = 0; i < 20; i++) {
        if (scanf("%49s", str[i]) == 1) {
            count++;
        } else {
            break;
        }
    }

    int res = get_correct_words(str, count, is_correct);
    printf("%d\n", res);
    return 0;
}