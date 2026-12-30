// Дата сдачи: 2026-03-30

#include <cstring>
#include <iostream>

static unsigned long thing_id_counter = 1;

struct thing {
    unsigned long id{};
    char name[50]{};
    unsigned price;
    double weight;

    thing() : id(thing_id_counter++), price(0), weight(0) {
    };

    thing(const char *name_param, unsigned price_param = 0, double weight_param = 0)
        : id(thing_id_counter++), name(), price(price_param), weight(weight_param) {
        strncpy(this->name, name_param, sizeof(this->name) - 1);
        this->name[sizeof(this->name) - 1] = '\0';
    }

    unsigned get_price() { return price; }
    unsigned long get_id() { return id; }
    double get_weight() { return weight; }
};

int main(void) {
    char str[50];
    int price;
    double weight;
    std::cin >> str >> price >> weight;
    thing *ptr_th = new thing(str, price, weight);
    std::cout << ptr_th->get_price() << std::endl;
    delete ptr_th;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}