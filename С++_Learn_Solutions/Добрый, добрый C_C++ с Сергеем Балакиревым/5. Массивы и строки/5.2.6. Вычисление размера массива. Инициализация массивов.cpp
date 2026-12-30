// Дата сдачи: 2026-02-06

#include <stdio.h>

int main(void) {
    int num = sizeof(pows) / sizeof(pows[0]);

    // Исправленный цикл, чтобы вывести ВСЕ элементы, включая элемент с индексом 0
    for (int i = num-1; i >= 0; i--) { // Изменено i>0 на i>=0
        printf("%.1f ", pows[i]);
    }
    
    // __ASSERT_TESTS__ 

    return 0;
}