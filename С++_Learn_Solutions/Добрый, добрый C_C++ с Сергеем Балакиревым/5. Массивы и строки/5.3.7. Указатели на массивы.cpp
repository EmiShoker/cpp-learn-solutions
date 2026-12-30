// Дата сдачи: 2026-02-07

#include <stdio.h>

int main(void) {
    // здесь продолжайте программу
    int value;
    scanf("%d", &value);

    size_t size = sizeof(int);

    char ar_d[size];
    char *ptr = (char *) &value;

    for (int i = 0; i < sizeof(value); i++) {
        ar_d[i] = *ptr++;
        printf("%d ", ar_d[i]);
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}