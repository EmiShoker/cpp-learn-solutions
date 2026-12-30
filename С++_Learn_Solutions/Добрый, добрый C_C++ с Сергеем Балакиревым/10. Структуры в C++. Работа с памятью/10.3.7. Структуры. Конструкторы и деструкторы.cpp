// Дата сдачи: 2026-03-29

#include <cmath>
#include <iostream>

struct point3D {
private:
    int x, y, z;

public:
    point3D(int a = 0, int b = 0, int c = 0) : x(a), y(b), z(c) {
    };

    ~point3D() {
    };

    void get_coords(int &x, int &y, int &z) const {
        x = this->x;
        y = this->y;
        z = this->z;
    };
    int get_x() const { return x; };
    int get_y() const { return y; };
    int get_z() const { return z; };
};

struct line3D {
private:
    point3D start_pt, end_pt;

public:
    line3D(point3D p1, point3D p2) : start_pt(p1), end_pt(p2) {
    };

    ~line3D() {
        int x0, y0, z0, x1, y1, z1;
        start_pt.get_coords(x0, y0, z0);
        end_pt.get_coords(x1, y1, z1);
        std::cout << "Deleted line: (" << x0 << ", " << y0 << ", " << z0 <<
                ") (" << x1 << ", " << y1 << ", " << z1 << ")" << '\n';
    };

    double length() {
        int x0, y0, z0, x1, y1, z1;
        start_pt.get_coords(x0, y0, z0);
        end_pt.get_coords(x1, y1, z1);
        return sqrt(pow((x0 - x1), 2) + pow((y0 - y1), 2) + pow((z0 - z1), 2));
    }

    const point3D &get_coords_start() { return start_pt; };
    const point3D &get_coords_end() { return end_pt; };
};

int main(void) {
    line3D line(point3D(-5, 100, 45), point3D(0, 32, -42));
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}