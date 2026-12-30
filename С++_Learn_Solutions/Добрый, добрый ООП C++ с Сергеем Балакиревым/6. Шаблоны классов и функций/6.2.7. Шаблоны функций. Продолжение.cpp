// Дата сдачи: 2026-05-21

#include <iostream>

class Point {
    double x{0}, y{0};

public:
    Point(double x = 0, double y = 0) : x(x), y(y) {}

    void get_coords(double &x, double &y) const {
        x = this->x;
        y = this->y;
    }
};

class Vector {
    int x{0}, y{0};

public:
    Vector(int x = 0, int y = 0) : x(x), y(y) {}

    void get_coords(int &x, int &y) const {
        x = this->x;
        y = this->y;
    }
};

template<typename T_OBJ, typename T=double>
T sum_coords(const T_OBJ &obj) {
    T c1, c2;
    obj.get_coords(c1, c2);
    return c1 + c2;
}

int main() {
    Point pt{10.5, -4.7};
    Vector vc{132, 55};

    double sm1 = sum_coords(pt);
    int sm2 = sum_coords<Vector, int>(vc); 


    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}