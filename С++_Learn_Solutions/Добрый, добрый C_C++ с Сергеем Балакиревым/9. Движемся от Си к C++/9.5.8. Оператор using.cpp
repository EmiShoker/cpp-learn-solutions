// Дата сдачи: 2026-03-13

#include <iostream>
#include <cstring>


using FIO_STR = char [50];

using FIO = struct {
    FIO_STR first, otch, last;
};

int main() {
    FIO fio;
    std::cin >> fio.first >> fio.otch >> fio.last;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}