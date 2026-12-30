// Дата сдачи: 2026-02-26

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum menu_item {
    item_exit = 1, item_c = 2, item_python = 3, item_java = 4
};


int main(void) {
    int x;
    char str[50];
    scanf("%d", &x);
    switch (x) {
        case item_exit:
            strcpy(str, "Выход");
            break;
        case item_c: strcpy(str, "Язык Си");
            break;
        case item_python: strcpy(str, "Язык Python");
            break;
        case item_java:
            strcpy(str, "Язык Java");
            break;
        default:
            strcpy(str, "Не верный пункт меню");
    }
    puts(str);
    return 0;
}