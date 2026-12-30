// Дата сдачи: 2026-03-25

#include <iostream>

inline int range(int *arr, size_t size, int start, int stop, int step) {
    int i = 0;
    int num;
    while (num < stop && i < size) {
        num = start + step * i;
        arr[i] = num;    
        i++;
    }
}