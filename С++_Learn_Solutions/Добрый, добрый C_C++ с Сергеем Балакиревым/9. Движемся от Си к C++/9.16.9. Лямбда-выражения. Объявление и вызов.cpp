// Дата сдачи: 2026-03-26

#include <iostream>

enum { max_length_ar = 20 };

using filter_func = bool (*)(int, int);

int sum_elem(const int *ar, size_t len, filter_func filter) {
    int sum{0};
    for (size_t i = 0; i < len - 1; i++) {
        if (filter(ar[i], ar[i + 1])) { sum += ar[i+1]; }
    }
    return sum;
}

int main(void) {
    int marks[max_length_ar] = {0};
    int count = 0;
    while (count < max_length_ar && std::cin >> marks[count])
        count++;

    std::cout << sum_elem(marks, count, [](int n, int j) { return n % 2 == 0 && j % 3 == 0; });

    return 0;
}