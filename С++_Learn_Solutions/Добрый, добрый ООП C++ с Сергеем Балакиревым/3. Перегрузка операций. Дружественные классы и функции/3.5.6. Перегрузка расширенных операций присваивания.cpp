// Дата сдачи: 2026-04-21

#include <iostream>

class BottleWater
{
    enum type_assign {iadd_operator, iminus_operator, imul_operator, iddiv_operator};
    enum {max_volume = 640}; // максимальный объем воды
    short volume {0}; // объем воды в бутылке

    void _assign_operator(int right, type_assign type) {
        switch (type) {
            case iadd_operator:
                volume+=right;
                if (volume > max_volume) volume = max_volume;
                break;
                case iminus_operator:
                volume-=right;
                if (volume < 0) volume = 0;
                break;
                case imul_operator:
                volume *= right;
                if (volume > max_volume) volume = max_volume;
                break;
                case iddiv_operator:
                if (right != 0) volume /= right;

        }
    }
public:
    BottleWater(short volume = 0) : volume(volume) {
        if (volume < 0) volume = 0;
        if (volume > max_volume) volume = max_volume;
    }

    short get_volume() const { return volume;  }

    BottleWater operator+(const BottleWater &other) const {
        BottleWater result(volume + other.volume);
        return result;
    }
    BottleWater& operator+=(const BottleWater &other) {
        _assign_operator(other.volume, iadd_operator);
        return *this;
    }
    BottleWater& operator-=(const BottleWater &other) {
        _assign_operator(other.volume, iminus_operator);
        return *this;
    }
    BottleWater& operator*=(const BottleWater &other) {
        _assign_operator(other.volume, imul_operator);
        return *this;
    }
    BottleWater& operator/=(const BottleWater &other) {
        _assign_operator(other.volume, iddiv_operator);
        return *this;
    }
    BottleWater& operator+=( int other) {
        _assign_operator(other, iadd_operator);
        return *this;
    }
    BottleWater& operator-=( int other) {
        _assign_operator(other, iminus_operator);
        return *this;
    }
    BottleWater& operator*=( int other) {
        _assign_operator(other, imul_operator);
        return *this;
    }
    BottleWater& operator/=( int other) {
        _assign_operator(other, iddiv_operator);
        return *this;
    }
};

int main(void)
{
    BottleWater  bw1(40), bw2(200);
    auto res = bw1 + bw2;


   __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}