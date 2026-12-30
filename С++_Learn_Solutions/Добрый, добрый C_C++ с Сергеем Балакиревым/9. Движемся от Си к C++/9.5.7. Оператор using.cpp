// Дата сдачи: 2026-03-13

#include <iostream>
#include <cstring>

using MEASURE = struct {
    unsigned short width, height, depth;
};

using AUTO = struct {
    char model[50];
    unsigned short max_speed;
    double weight;
    MEASURE m;
};

int main() {
    AUTO auto_sell;
    char model[50];
    unsigned short max_speed, width, height, depth;
    double weight;

    std::cin >> model >> max_speed >> weight >> width >> height >> depth;

    strncpy(auto_sell.model, model, 49);
    auto_sell.max_speed = max_speed;
    auto_sell.weight = weight;
    auto_sell.m = {width, height, depth};

    // здесь продолжайте функцию main

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}