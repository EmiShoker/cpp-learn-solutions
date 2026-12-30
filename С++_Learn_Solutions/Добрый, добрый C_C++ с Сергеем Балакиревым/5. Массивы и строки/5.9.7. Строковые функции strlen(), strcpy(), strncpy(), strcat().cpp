// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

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
    char ps[7][50];
    char ps_res[7 * 50 + 7];

    int i = 0;
    while (i < 7) {
        scanf("%49s", ps[i]);
        i++;
    }
    ps_res[0] = '\0';
    for (int i = 0; i < 7; i++) {
        if (strlen(ps_res) > 0) strcat(ps_res, " ");

        strcat(ps_res, ps[i]);
    }
    puts(ps_res);
    __ASSERT_TESTS__
    return 0;
}