// Дата сдачи: 2026-04-15

#include <iostream>

class Figure {
    int x0{}, y0{}, x1{}, y1{};

    public:
    Figure(int x0 = 0, int y0 = 0,int x1 = 0, int y1 = 0) : x0(x0), y0(y0), x1(x1), y1(y1) {}

    Figure(const Figure& other) = delete;
    const Figure& operator=(const Figure& other) = delete;

    void get_data(int &x0, int &y0, int &x1, int &y1) const {
        x0 = this->x0;
        y0 = this->y0;
        x1 = this->x1;
        y1 = this->y1;
    }
};

int main(void)
{
    Figure fig{-4, 2, 11, 7};

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}