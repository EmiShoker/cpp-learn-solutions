// Дата сдачи: 2026-03-25

#include <iostream>

enum { max_size = 20 };

bool is_even(int n) {
    return n % 2 == 0;
}

int sum_ar(const int *ar, size_t len_ar, bool (*func)(int)) {
    int sum = 0;
    for (size_t i = 0; i < len_ar; i++) {
        if (func(ar[i])) sum += ar[i];
    }
    return sum;
}


int main() {
    int marks[max_size] = {0};
    int count = 0;
    while (count < max_size && std::cin >> marks[count]) {
        count++;
    }
    std::cout << sum_ar(marks, count, is_even) << std::endl;
    return 0;
}