// Дата сдачи: 2026-02-10

#include <stdio.h>

void deleteel(int k, char *mas, int index) {
    for (int i = index; i < k - 1; i++) {
        mas[i] = mas[i + 1];
    }
}

int main(void) {
    // здесь продолжайте программу
    char str[100] = "Best string!";
    size_t len = sizeof(str) / sizeof(str[0]);

    for (int i = 0; i < len; i++) {
        if (str[i] == 's') {
            deleteel(len, str, i);
        }
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}