// Дата сдачи: 2026-02-20

#include <stdio.h>
#include <string.h>

int sum_big2(int a, int b, int c, int d) {
    int mas[] = {a, b, c, d};
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (mas[i] < mas[j]) {
                int t = mas[i];
                mas[i] = mas[j];
                mas[j] = t;
            }
        }
    }
    return mas[0] + mas[1];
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
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    printf("%d\n", sum_big2(a, b, c, d));
    return 0;
}