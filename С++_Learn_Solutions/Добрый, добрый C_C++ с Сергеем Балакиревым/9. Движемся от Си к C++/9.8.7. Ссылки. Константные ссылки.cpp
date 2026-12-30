// Дата сдачи: 2026-03-19

#include <cmath>
#include <iostream>

using POINT = struct {
    double x, y;
};

double get_length(POINT &a1, POINT &a2) {
    return sqrt(pow((a1.x - a2.x), 2) + pow((a1.y - a2.y), 2));
}
int main() {
    POINT p1 = {-2.5, 7.8}, p2 = {11.4, 43.2};
    double length = get_length(p1, p2);
    std::cout << std::fixed;
    std::cout.precision(2);
    std::cout << get_length(p1, p2)<< std::endl;
    return 0;
}