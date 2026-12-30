// Дата сдачи: 2026-03-28

#include <cmath>
#include <iostream>

struct vector4D {
    double x, y, z, t;

    void read_data(FILE *stream, char sep = ' ') { fscanf(stream, "%lf; %lf; %lf; %lf", &x, &y, &z, &t); };

    double length() { return sqrt(x * x + y * y + z * z + t * t); };
};

int main(void) {
    vector4D v1, v2;
    v1.read_data(stdin);
    v2.read_data(stdin);
    std::cout << std::fixed;
    std::cout.precision(3);
    std::cout << v1.length() <<" " << v2.length();
    __ASSERT_TESTS__


    return 0;
}