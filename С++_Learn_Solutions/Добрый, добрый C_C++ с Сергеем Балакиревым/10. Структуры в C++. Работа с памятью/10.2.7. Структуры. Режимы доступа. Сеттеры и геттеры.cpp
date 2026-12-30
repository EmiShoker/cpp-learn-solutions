// Дата сдачи: 2026-03-28

#include <iostream>

struct point {
private:
    int x, y;

public:
    static point sum(point &p1, point &p2) {
        point res;
        res.x = p1.x + p2.x;
        res.y = p1.y + p2.y;
        return res;
    }

    void set_coords(int x, int y) {
        this->x = x;
        this->y = y;
    };

    void get_coords(int &x, int &y) {
        x = this->x;
        y = this->y;
    };
    int get_x() { return x; };
    int get_y() { return y; };
};

int main(void) {
    point p1, p2;
    int x, y;
    std::cin >> x >> y;
    p1.set_coords(x, y);
    std::cin >> x >> y;
    p2.set_coords(x, y);

    auto sum = point::sum(p1, p2);
    std::cout << sum.get_x() << " " << sum.get_y() << std::endl;
    return 0;
}