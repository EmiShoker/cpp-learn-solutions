// Дата сдачи: 2026-04-08

#include <iostream>
#include <string>

class Goods {
    public:
        std::string name;
    double weight;
    int price;

    const std::string &get_name() {
        return name;
    };
    double get_weight() {
        return weight;
    };
    int get_price() {
        return price;
    };
};

int main(void)
{
    Goods book{.name="Основы ООП", .weight=234.5, .price=2000}, toy{.name="Oculus Quest 3", .weight=204.6, .price=80000};


    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)
    return 0;
}