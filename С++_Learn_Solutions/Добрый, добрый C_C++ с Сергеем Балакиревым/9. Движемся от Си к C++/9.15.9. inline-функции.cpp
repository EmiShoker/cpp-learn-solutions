// Дата сдачи: 2026-03-25

#include <iostream>

enum { max_size = 20 };

void reverse(short *arr, int size) {
    for (int i = 0; i < size/2; i++) {
        short temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

int main() {
    short digs[max_size];
    int count = 0;
    while (count < max_size && std::cin >> digs[count])
        count++;

    reverse(digs, count);
    for (int i = 0; i < count; i++)
        std::cout << digs[i] << " ";

    return 0;
}