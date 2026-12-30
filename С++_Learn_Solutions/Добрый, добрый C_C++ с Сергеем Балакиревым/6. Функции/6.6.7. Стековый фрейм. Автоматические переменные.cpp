// Дата сдачи: 2026-02-22

#include <string.h>
#include <stdio.h>
#define MAX_SIZE    20

void reverse(short s[], int len) {
    for (int i = 0; i < len/2; i++) {
        short t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }
}

int main(void) {
    short digs[MAX_SIZE];
    int count = 0;
    while (count < MAX_SIZE && scanf("%hd", &digs[count]) == 1)
        count++;

    reverse(digs, count);
    for (int i = 0; i < count; i++) {
        printf("%d ", digs[i]);
    }

    return 0;
}