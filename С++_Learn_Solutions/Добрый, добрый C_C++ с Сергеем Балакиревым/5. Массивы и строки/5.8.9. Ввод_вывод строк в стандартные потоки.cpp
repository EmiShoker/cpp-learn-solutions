// Дата сдачи: 2026-02-11

#include <stdio.h>

// void deleteEl(char *mas, int length, int index) {
//     for (int i = index; i < length; i++) {
//         mas[i] = mas[i + 1];
//     }
// }

#include <stdio.h>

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
    char str[100];
    fgets(str, sizeof(str), stdin);
    strip_string(str, sizeof(str));


    int i = 0;
    int k = 0;
    while (str[i] != '\0') {
        if (str[i] != ' ') {
            while (str[i] != ' ' && str[i] != '\0') {
                i++;
            }
            k += 1;
        } else i++;
    }

    printf("%d", k);
    // здесь продолжайте программу

    return
            0;
}