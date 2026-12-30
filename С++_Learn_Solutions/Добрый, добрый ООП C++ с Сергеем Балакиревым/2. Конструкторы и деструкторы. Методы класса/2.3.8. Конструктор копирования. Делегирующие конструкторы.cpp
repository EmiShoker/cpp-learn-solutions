// Дата сдачи: 2026-04-10

#include <iostream>
#include <string>

class Thing {
    std::string name = ""; // наименование предмета
    double weight{}; // вес предмета (начальное значение 0)
    int price{};   // цена предмета (начальное значение 0)

    public:
    Thing() {
        std::cout << "default constructor" << std::endl;
    };
    Thing(const  std::string &name) : name(name) {
        std::cout << "constructor 1" << std::endl;
    }
    Thing(const std::string &name, double weight, int price) : Thing(name) {
        this->weight = weight;
        this->price = price;
        std::cout << "constructor 3" << std::endl;
    }

    std::string get_name() {
        return name;
    }
    double get_weight() {
        return weight;
    }
    int get_price() {
        return price;
    }
};

int main(void)
{
    Thing *ptr_th = new Thing{"HP Omen", 2.3, 120000};

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_th;

    return 0;
}