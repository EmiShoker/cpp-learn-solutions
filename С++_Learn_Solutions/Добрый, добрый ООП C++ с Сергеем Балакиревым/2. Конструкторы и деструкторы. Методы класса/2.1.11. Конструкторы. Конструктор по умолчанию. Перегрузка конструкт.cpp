// Дата сдачи: 2026-04-09

#include <iostream>

struct Point
{
    short x, y;
};

class PolyLine {
    enum {max_coords=10};
    Point coords[max_coords] = {};
    int total{0};

    public:
    PolyLine() : total(0) {}
    PolyLine(Point * points, int size) {
        total = 0;
        set_coords(points, size);
    }


    void set_coords(const Point* ar, int size) {
        for (int i = 0; i < size && i < max_coords; i++) {
            coords[total++] = ar[i];
        }
    }
    void append_coord(Point &pt) {
        if (total < max_coords) {
            coords[total++] = pt;
        }
    }
    const Point* get_coords() {
        return coords;
    }
    int get_total() {
        return total;
    }
};

int main(void)
{
    Point coords[20];
    for(int i = 0;i < 20; ++i) {
        coords[i].x = i+1;
        coords[i].y = i+2;
    }

    PolyLine poly(coords, 20);
    PolyLine pl{};

    pl.append_coord(coords[19]);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}