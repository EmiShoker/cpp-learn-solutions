// Дата сдачи: 2026-02-25

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int lengths[20];
    int count = 0;
    while (count < 20 && scanf("%d", &lengths[count]) == 1) {
        count++;
    }
    // здесь продолжайте программу
    int *ptr_lens = (int *) calloc(20, sizeof(int));
    memcpy(ptr_lens, lengths, sizeof(int) * count);
    for (int i = 0; i < 20; i++) {
        printf("%d ", ptr_lens[i]);
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
            free(ptr_lens);
    // здесь освобождайте память
    return 0;
}