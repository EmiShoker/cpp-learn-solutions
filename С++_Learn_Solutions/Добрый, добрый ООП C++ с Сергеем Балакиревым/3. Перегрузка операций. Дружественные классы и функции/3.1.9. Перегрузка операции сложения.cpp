// Дата сдачи: 2026-04-17

#include <iostream>
#include <cmath>

using std::min;
using std::max;

class Rectangle {
    int x0 {0}, y0 {0}, x1 {0}, y1 {0}; // координаты верхнего левого угла (x0, y0) и правого нижнего (x1, y1)

    public:
    Rectangle(int x0 = 0, int y0 = 0, int x1 = 0, int y1 = 0)
        : x0(x0), y0(y0), x1(x1), y1(y1) {}

    void get_coords(int &x0, int &y0, int &x1, int &y1) const {
        x0 = this->x0;
        y0 = this->y0;
        x1 = this->x1;
        y1 = this->y1;
    }
    void set_coords(int x0, int y0, int x1, int y1) {
        this->x0 = x0;
        this->y0 = y0;
        this->x1 = x1;
        this->y1 = y1;
    }

    Rectangle operator +(const Rectangle &other) {
        Rectangle res {*this};
        res.x0 = min(res.x0, other.x0);
        res.y0 = min(res.y0, other.y0);

        res.x1 = max(res.x1, other.x1);
        res.y1 = max(res.y1, other.y1);
        return res;
    }
};

int main(void)
{
    Rectangle rect_1{ -5, 0, 10, 12}, rect_2{ 1, -2, 7, 14};

    auto res = rect_1 + rect_2;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}