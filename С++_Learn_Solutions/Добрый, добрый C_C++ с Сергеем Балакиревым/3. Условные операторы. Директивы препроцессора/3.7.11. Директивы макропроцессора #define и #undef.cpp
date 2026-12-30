// Дата сдачи: 2026-01-31

#include <math.h>
#include <stdio.h>

// здесь определяйте макрос PI
#define MAX_BUFF_SIZE 1024

int main(void) {
    int buff_size;
    scanf("%d", &buff_size);
    int res = buff_size > MAX_BUFF_SIZE ? buff_size = MAX_BUFF_SIZE : buff_size ;
    printf("%d\n", res);
    return 0;
};