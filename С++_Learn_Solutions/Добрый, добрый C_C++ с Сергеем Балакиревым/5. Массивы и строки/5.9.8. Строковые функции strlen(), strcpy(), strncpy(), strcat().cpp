// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char ps[7][50];
    char ps_res[7 * 51] = "";

    int i = 0;
    while (i < 7) {
        scanf("%49s", ps[i]);
        if (!(strlen(ps[i]) % 2)) {
            strcat(ps_res, ps[i]);
            strcat(ps_res, " ");
        }
        i++;
    }
    int len = strlen(ps_res);
    ps_res[len - 1] = '\0';
    puts(ps_res);

    __ASSERT_TESTS__
    return 0;
}