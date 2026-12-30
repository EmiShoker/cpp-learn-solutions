// Дата сдачи: 2026-03-18

#include <iostream>

enum { total_marks = 23 };

int main() {
    short marks[total_marks] = {0};
    int count = 0;
    while (count < total_marks && std::cin >> marks[count++]);

    for (auto num : marks) {
        std::cout << (num < 3 ? 0 : num) << " ";
    }
    return 0;
}