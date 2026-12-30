// Дата сдачи: 2026-02-13

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    fgets(str, sizeof(str) - 1, stdin);

    str[strlen(str)] = '\0';

    char hh[3] = {};
    char mm[5] = {};
    char ss[3] = {};

    char *cur = str;

    strncpy(hh, cur, 2);
    cur = strchr(cur, ':');
    strncpy(mm, cur, 4);
    cur += 4;
    strncpy(ss, cur, 2);

    str[0]='\0';
    strcat(str, ss);
    strcat(str, mm);
    strcat(str, hh);

    puts(str);
    return 0;
}