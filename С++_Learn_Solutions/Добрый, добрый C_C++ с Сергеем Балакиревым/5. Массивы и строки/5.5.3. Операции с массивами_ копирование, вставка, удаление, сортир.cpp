// Дата сдачи: 2026-02-08

#include <stdio.h>

int main(void) {
    short ar[10], marks[5];
    size_t count = 0;
    size_t sz_ar = sizeof(ar) / sizeof(*ar);

    while (count < sz_ar && scanf("%hd", &ar[count]) == 1)
        count++;
    size_t sz_marks = sizeof(marks) / sizeof(*marks);
    size_t sz_elems = 0;
    sz_elems = count < sz_marks ? count : sz_marks;

    for (int i = 0; i < sz_elems; i++) {
        marks[i] = ar[count - 1 - i];
        printf("%d ", marks[i]);
    }


    return 0;
}