// Дата сдачи: 2026-04-01

#include <iostream>
#include <string>

struct vector {
    int x, y, z;

    ~vector() {
        std::string str = "Deleted vector: " + std::to_string(x) + ", " + std::to_string(y) + ", " + std::to_string(z);
        std::cout << str << '\n';
    }
};

int main(void) {
    int a, b, c;
    std::cin >> a >> b >> c;
    vector *v = new vector{a, b, c};
    delete v;
    return 0;
}