// Дата сдачи: 2026-01-29

#include <stdio.h>

int show_menu(void) {
    char menu_item;
    short menu_number;
    printf("a) learning english\n\
b) learning C/C++\n\
c) learning mathematic\n\
d) learning Python\n");
    if (scanf(" %c", &menu_item) != 1) {
        // Обработка ошибки ввода, если scanf не смог считать символ
        return -1;
    }
    switch (menu_item) {
        case 'A':
        case 'a': menu_number = 1;
            break;
        case 'B':
        case 'b': menu_number = 2;
            break;
        case 'C':
        case 'c': menu_number = 3;
            break;
        case 'D':
        case 'd': menu_number = 4;
            break;
        default: menu_number = -1;
    }
    return menu_number;
}

int main(void) {
    int item = show_menu();

    printf("%d\n", item);

    return 0;
}