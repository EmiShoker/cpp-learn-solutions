// Дата сдачи: 2026-04-22

#include <iostream>

class Clock{
    unsigned tm {0}; // текущее время
public:
    Clock(unsigned time=0): tm{time} {}

    unsigned get_time() const {return tm;}

    Clock operator + (const Clock& other) const {
        Clock result(*this);
        result.tm += other.tm;
        return result;
    }
    Clock& operator += (const Clock& other) {
        tm += other.tm;
        return *this;
    }
    Clock& operator -= (const Clock& other) {
        tm -= other.tm;
        return *this;
    }
    unsigned operator ++() {
        return ++tm;
    }
    unsigned operator ++(int) {
        return tm++;
    }
    unsigned operator --() {
        return --tm;
    }
    unsigned operator --(int) {
        return tm--;
    }
};

int main(void)
{
    Clock clock_1(100), clock_2(430);
    auto res = clock_1 + clock_2;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}