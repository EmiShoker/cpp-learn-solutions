// Дата сдачи: 2026-04-10

#include <iostream>

class Vector3D {
    int x, y, z;

    public:
    Vector3D(int a=0, int b=0, int c=0) : x(a), y(b), z(c) {}

    void set_coords(int a, int b, int c) {
        if (a < -100 || a > 100 || b < -100 || b > 100 || c < -100 || c > 100) return;
        x = a;
        y = b;
        z = c;
    }
    void get_coords(int& x, int& y, int& z) {
        x = this->x;
        y = this->y;
        z = this->z;
    }
};

int main(void)
{
    Vector3D *ptr_v1 = new Vector3D(10, -5, 7);
    Vector3D *ptr_v2 = new Vector3D(0, 12, -56);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_v1;
    delete ptr_v2;

    return 0;
}