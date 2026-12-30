// Дата сдачи: 2026-04-09

#include <iostream>

struct Point
{
    short x, y;
};

class Line {
    short x0, y0, x1, y1;

    public:
    Line(short x0=0, short y0=0, short x1=0, short y1=0) : x0(x0), y0(y0), x1(x1), y1(y1) {}
    Line(Point &sp, Point &ep) : x0(sp.x), y0(sp.y), x1(ep.x), y1(ep.y) {}


    void set_coords(short a, short b, short c, short d) {
        x0 = a; y0 = b; x1 = c; y1 = d;
    }
    void set_coords(Point &sp, Point &ep) {
        x0 = sp.x; y0 = sp.y;
        x1 = ep.x; y1 = ep.y;
    }
    Point get_start() {
        return Point(x0, y0);
    }
    Point get_end() {
        return Point(x1, y1);
    }
};
int main(void)
{
    Point sp, ep;
    short a, b, c, d;

    std::cin >> a >> b >> c >> d;
    std::cin >> sp.x >> sp.y >> ep.x >> ep.y;

    Line *ptr_ln1 = new Line(a, b, c, d);
    Line *ptr_ln2 = new Line(sp, ep);

    std::cout << ptr_ln1->get_start().x << " " << ptr_ln1->get_start().y << " " << ptr_ln1->get_end().x << " " << ptr_ln1->get_end().y << " ";
    std::cout << ptr_ln2->get_start().x << " " << ptr_ln2->get_start().y << " " << ptr_ln2->get_end().x << " " << ptr_ln2->get_end().y;

    __ASSERT_TESTS__ // макроопределение    для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_ln1;
    delete ptr_ln2;

    return 0;
}