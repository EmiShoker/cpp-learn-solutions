// Дата сдачи: 2026-03-25

#include <iostream>

inline int sum_ar_int(int *arr, size_t size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int mas[10];
    for (int i = 0; i < 10; i++) {
        std::cin >> mas[i];
    }
    std::cout << sum_ar_int(mas, 10) << std::endl;
    return 0;
}