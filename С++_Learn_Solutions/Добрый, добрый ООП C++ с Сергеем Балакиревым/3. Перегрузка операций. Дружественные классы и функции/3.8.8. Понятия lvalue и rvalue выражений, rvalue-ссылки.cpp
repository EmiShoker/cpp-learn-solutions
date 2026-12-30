// Дата сдачи: 2026-04-26

#include <iostream>

class ValueDouble {
    double value{0.0};
    public:
    ValueDouble() = default;
    ValueDouble(double val) : value(val) {}

    double get_value() const { return value; }

    friend ValueDouble operator+(const ValueDouble &first, const ValueDouble &second);
};

ValueDouble operator+(const ValueDouble &first, const ValueDouble &second) {
    return {first.value + second.value};
}

int main()
{
    ValueDouble vd{8.7};
    ValueDouble &lnk_vd = vd;
    ValueDouble &&lnk_r_vd = std::move(lnk_vd);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}