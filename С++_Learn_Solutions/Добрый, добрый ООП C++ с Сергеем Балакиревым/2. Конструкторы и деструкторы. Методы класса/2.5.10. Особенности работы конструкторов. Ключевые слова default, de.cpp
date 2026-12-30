// Дата сдачи: 2026-04-15

#include <cstring>
#include <iostream>

class Flower {
    char name[100] = {};
    int price{};
    Flower() = default;
    Flower(const Flower&) = default;

    public:
    Flower(const char *str="", int cost = 0) : price(cost) {
        strcpy(name, str);
    }

    void get_data(char *name, int &price) {
        strcpy(name, this->name);
        price = this->price;
    }
};

int main(void)
{
    Flower flower("Тюльпан", 120);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}