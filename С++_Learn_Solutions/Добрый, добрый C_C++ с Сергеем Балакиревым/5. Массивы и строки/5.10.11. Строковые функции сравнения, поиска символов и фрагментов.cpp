// Дата сдачи: 2026-02-13

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100] = {0};
    char buf[100] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ-.0123456789_@";

    fgets(str, sizeof(str) - 1, stdin);

    // --- ИСПРАВЛЕНИЕ 1: Защита от сбоя при очистке \n ---
    char *p = strchr(str, '\n');
    if (p != NULL) { // Проверяем, что '\n' был найден
        *p = '\0';
    }

    // Проверка пустой строки после очистки
    if (strlen(str) == 0) {
        printf("0\n");
        return 0;
    }
    
    // --- Остальной код с минимальными корректировками ---
    char *first = &str[0];
    char *end = &str[strlen(str) - 1];
    char *findE = strchr(str, '@');
    char *findp = strrchr(str, '.');

    int flag = 1;
    
    // Условие позиционирования (Продолжаем использовать вашу логику, хотя она не проверяет единственность @)
    if (findE != NULL && findE != first && findp != NULL && findp > findE && findp < end) {
        if ((findp - findE) > 1) {
            flag = 1;
        } else {
            // Если разница 1 (например, @. )
            flag = 0;
        }
    } else {
        flag = 0;
    }

    // Проверка состава символов
    int i = 0;
    while (flag && str[i] != '\0') {
        if (strchr(buf, str[i]) != NULL) {
            flag = 1;
        } else {
            flag = 0;
            break;
        }
        i++;
    }
    printf("%d\n", flag);
    return 0;
}