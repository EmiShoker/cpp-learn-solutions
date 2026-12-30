// Дата сдачи: 2026-04-18

#include <iostream>
#include <cmath>

class AbsoluteValue {
    public:
    unsigned long value{0};

    AbsoluteValue(long val = 0) : value(std::abs(val)) {}

    AbsoluteValue& operator=(long number) {
        this->value = std::abs(number);
        return *this;
    }
};

int main(void)
{
    AbsoluteValue *ptr_abv = new AbsoluteValue(-512);
    
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_abv;

    return 0;
}