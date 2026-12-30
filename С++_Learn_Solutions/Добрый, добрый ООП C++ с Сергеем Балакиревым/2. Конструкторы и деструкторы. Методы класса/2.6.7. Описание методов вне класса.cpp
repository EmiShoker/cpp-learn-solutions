// Дата сдачи: 2026-04-15

#include <iostream>

class Wallet {
    int volume{};
    bool check_volume(int x);

    public:
    Wallet(int v) : volume(v) {};

    void add(int vol);
    int get_volume();
};

bool Wallet::check_volume(int x) {return (x>=0);};
void Wallet::add(int vol) {if (check_volume(vol)) volume+=vol;}
int Wallet::get_volume() {return volume;}

int main(void)
{
    Wallet wallet(544653);

    auto vl = wallet.get_volume();

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}