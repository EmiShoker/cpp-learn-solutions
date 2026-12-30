// Дата сдачи: 2026-04-15

#include <iostream>

class Clock {
    unsigned tm{};

public:
    Clock(unsigned time = 0) : tm {time} {};
    unsigned get_time();
};

unsigned Clock::get_time() {return tm;}

int main(void)
{
    Clock *ptr_cl = new Clock(12643);

    auto res = ptr_cl->get_time();
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_cl;

    return 0;
}