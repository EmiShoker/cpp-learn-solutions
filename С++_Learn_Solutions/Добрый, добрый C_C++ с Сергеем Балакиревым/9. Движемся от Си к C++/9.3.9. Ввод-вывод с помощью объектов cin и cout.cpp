// Дата сдачи: 2026-03-12

#include <iostream>

enum { max_size_ar = 20 };

typedef struct {
    unsigned id;
    char name[max_size_ar];
    double weight;
    unsigned price;
} THING;


int main() {
    THING box;

    std::cin >> box.id >> box.name >> box.weight >> box.price;

    std::cout << box.name << " " << box.id << ": " << box.weight << ", " << box.price << std::endl;

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}