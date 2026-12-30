// Дата сдачи: 2026-02-23

#include <stdio.h>
#include <string.h>
char symbols[] = "AJS2BKT3CLU4DMV5ENW6FOX7GPY8HQZ9IR10 ";

char *morse[] = {
    ".-", ".---", "...", "..---", "-...", "-.-", "-",
    "...--", "-.-.", ".-..", "..-", "....-", "-..", "--",
    "...-", ".....", ".", "-.", ".--", "-....", "..-.", "---", "-..-", "--...", "--.", ".--.", "-.--",
    "---..", "....", "--.-", "--..", "----.", "..", ".-.",
    ".----", "-----", "-...-"
};

char *to_morze(char bukva) {
    if (bukva >= 'a' && bukva <= 'z') {
        bukva -= 32;
    }

    int indx = strchr(symbols, bukva) - symbols;

    char *s = morse[indx];
    return s;
}

int main(void) {
    char str[100] = {0}, rez[300] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';
    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        strcat(rez, to_morze(str[i]));
        if (i < len - 1) strcat(rez, " ");
    }
    puts(rez);
    // здесь продолжайте функцию main

    return 0;
}