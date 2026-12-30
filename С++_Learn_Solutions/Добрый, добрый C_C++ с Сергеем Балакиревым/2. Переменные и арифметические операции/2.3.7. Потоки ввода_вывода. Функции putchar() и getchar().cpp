// Дата сдачи: 2026-01-25

#include <stdio.h>

int main(void)
{
    int len=3;
    int mas[len];
    for (int i=0; i< len; i++){
        mas[i]=getchar();
    }
    for (int i=len-1; i>=0; i--){
        putchar(mas[i]);
    }

    return 0;
}