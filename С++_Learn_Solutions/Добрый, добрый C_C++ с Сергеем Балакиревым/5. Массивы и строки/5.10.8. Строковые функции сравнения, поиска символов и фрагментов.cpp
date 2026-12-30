// Дата сдачи: 2026-02-13

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[10][50] = {0};
    char *ptr = &str[0][0];

    size_t count = 0;

    while (count < 10 && scanf("%s", str[count])) count++;
    char res[10 * 50 + 1] = "";

    for (int i = 0; i < count; i++) {
        if (!strstr(str[i], "на")) {
            strcat(res, str[i]);
            strcat(res, " ");
        };
    }
    puts(res);
    return 0;
}