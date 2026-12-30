// Дата сдачи: 2026-04-17

#include <iostream>

class BottleWater
{
    enum {max_volume = 320}; // максимальный объем воды
    unsigned volume {0}; // объем воды в бутылке
public:
    BottleWater(unsigned volume = 0) : volume(volume > max_volume ? max_volume : volume)
    { }

    unsigned get_volume() const { return volume; }

    BottleWater operator+(const BottleWater &right) {
        return {this->volume + right.volume};
    }
};

int main(void)
{
    BottleWater bw1(40), bw2(200);
    auto res = bw1 + bw2;

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}