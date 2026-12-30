// Дата сдачи: 2026-03-19

#include <cmath>
#include <iostream>

struct point {
    double x, y;
};

double get_line(point &a1, point &a2) {
    return sqrt(pow((a1.x - a2.x), 2) + pow((a1.y - a2.y), 2));
}

double sq_tr(point &a1, point &a2, point &a3) {
    auto st1 = get_line(a1, a2);
    auto st2 = get_line(a2, a3);
    auto st3 = get_line(a3, a1);
    double p = (st1 + st2 + st3) / 2.0;
    return sqrt(p * (p - st1) * (p - st2) * (p - st3));
}

int main() {
    point p[3];
    int count = 0;
    while (count < 3) {
        std::cin >> p[count].x >> p[count].y;
        count++;
    }
    std::cout << std::fixed;
    std::cout.precision(2);
    std::cout << sq_tr(p[0], p[1], p[2]) << std::endl;
    return 0;
}