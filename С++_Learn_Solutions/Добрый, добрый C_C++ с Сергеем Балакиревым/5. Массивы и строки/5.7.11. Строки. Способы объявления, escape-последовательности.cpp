// Дата сдачи: 2026-02-11

#include <stdio.h>

void deleteel(int k, char *mas, int index) {
    for (int i = index; i < k - 1; i++) {
        mas[i] = mas[i + 1];
    }
}

int main(void) {
    // здесь продолжайте программу
    char str[50] = "Best   language  \"C\"";
    size_t len = sizeof(str) / sizeof(str[0]);

    for (int i = 0; i < len - 1; i++) {
        if (str[i] == ' ') {
            deleteel(len, str, i);
        }
    }
    for (int i = 0; i < len - 1; i++) {
        if (str[i] == ' ') {
            str[i] = '\n';
        }
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}