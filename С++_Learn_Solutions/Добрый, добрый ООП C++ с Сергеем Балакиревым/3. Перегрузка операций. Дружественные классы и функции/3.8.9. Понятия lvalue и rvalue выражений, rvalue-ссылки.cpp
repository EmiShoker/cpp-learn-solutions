// Дата сдачи: 2026-04-26

#include <iostream>
#include <string>

class SquareValue {
    unsigned value {0}; // квадрат числа
    public:
    SquareValue() = default;
    SquareValue(unsigned val) : value(val*val) {}

    SquareValue operator=(int val) {
        value = val*val;
        return *this;
    }

    operator unsigned() {
        return value;
    }
};

int main()
{
    SquareValue v1{9};
    SquareValue &lnk_sq = v1;
    SquareValue &&lnk_r_sq = std::move(v1);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}