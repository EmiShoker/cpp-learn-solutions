// Дата сдачи: 2026-03-12

#include <iostream>

enum { max_size_ar = 20 };

int main() {
    int data[max_size_ar];

    int count = 0;
    while (count < max_size_ar &&  std::cin >> data[count]) {
        std::cout << data[count] << " ";
        count++;
    }


    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}