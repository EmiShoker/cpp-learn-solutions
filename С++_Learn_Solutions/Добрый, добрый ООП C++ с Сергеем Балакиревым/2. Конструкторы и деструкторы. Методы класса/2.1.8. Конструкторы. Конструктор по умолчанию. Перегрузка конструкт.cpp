// Дата сдачи: 2026-04-09

#include <iostream>

class Wallet {
    long volume{};

    public:
    Wallet(int v = 0) : volume(v) {}
    void set_volume(long volume) {
        this->volume = volume;
    }
    long get_volume() {
        return this->volume;
    }
};

int main(void)
{
    Wallet wt1(1000), wt2;
    

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)
    return 0;
}