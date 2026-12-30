// Дата сдачи: 2026-04-15

#include <iostream>

class Thing {
    long id {0};
    int price {0}; // цена товара
    double weight {0.0}; // вес товара

    bool check_price(int x); // возвращает true, если x >= 0 и false в противном случае
    bool check_weight(double x); // возвращает true, если x >= 0 и false в противном случае

    public:

    Thing() = default;
    Thing(int id, int price, double weight) : id(id) {
        if (check_price(price)) {this->price = price;}
        if (check_weight(weight)) {this->weight = weight;}
    }

    void get_info(long& id, int& price, double& weight) {
        id = this->id;
        price = this->price;
        weight = this->weight;
    }
};

bool Thing::check_price(int x) {return x>=0;}
bool Thing::check_weight(double x) {return x>=0;}

int main(void)
{
    Thing th{5, 53403, 87.4};

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}