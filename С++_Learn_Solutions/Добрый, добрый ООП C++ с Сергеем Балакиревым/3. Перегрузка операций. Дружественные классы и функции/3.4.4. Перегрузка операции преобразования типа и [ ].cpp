// Дата сдачи: 2026-04-19

#include <cmath>
#include <iostream>

class Vector3D {
    int x {0}, y {0}, z {0};
public:
    Vector3D(int a = 0, int b = 0, int c = 0) : x(a), y(b), z(c)
        { }
    void set_data(int a, int b, int c) { x = a; y = b; z = c; }

    int get_x() { return x; }

    int& operator[](int index) {
        switch (index) {
            case 0:
                return x;
            case 1:
                return y;
            case 2:
                return z;
        }
    }
    int operator[](int index) const {
        switch (index) {
            case 0:
                return x;
            case 1:
                return y;
            case 2:
                return z;
        }
        return 0;
    }
    operator double() const {
        return sqrt(x * x + y * y + z * z);
    }
};