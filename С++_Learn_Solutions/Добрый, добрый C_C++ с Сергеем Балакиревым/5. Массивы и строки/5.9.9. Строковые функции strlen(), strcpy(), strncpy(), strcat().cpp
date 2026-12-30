// Дата сдачи: 2026-02-12

#include <stdio.h>
#include <string.h>

int main(void) {
    char ps[7][50];
    char ps_sort[7 * 51] = "";

    int i = 0;
    while (i < 7) {
        scanf("%49s", ps[i]);
        i++;
    }
    for (i = 0; i < 7; i++) {
        for (int j = i + 1; j < 7; j++) {
            if (strlen(ps[i]) > strlen(ps[j])) {
                char temp[50];

                strcpy(temp, ps[i]);
                strcpy(ps[i], ps[j]);
                strcpy(ps[j], temp);
            }
        }
    }
    for (i = 0; i < 7; i++) {
        strcat(ps_sort, ps[i]);
        strcat(ps_sort, " ");
    }

    int len = strlen(ps_sort);
    ps_sort[len-1] = '\0';
    puts(ps_sort);

    __ASSERT_TESTS__
    return 0;
}