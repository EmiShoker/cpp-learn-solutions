// Дата сдачи: 2026-04-26

#include <iostream>
#include <string>

class Distance {
    int dist {0}; // дистанция
    public:
    Distance() = default;
    Distance(int d) : dist(d){};

    Distance& operator+=(int d) {
        this->dist += d;
        return *this;
    }
    Distance& operator-=(int d) {
        this->dist -= d;
        return *this;
    }
    Distance& operator*=(int d) {
        this->dist *= d;
        return *this;
    }
    Distance& operator/=(int d) {
        this->dist /= d;
        return *this;
    }
    int operator() () {
        return this->dist;
    }
};

int main()
{
    Distance d1 = 547;
    Distance &lnk_d = d1;
    Distance &&lnk_r_d = std::move(d1);
    lnk_r_d+=100;

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}