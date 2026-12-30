// Дата сдачи: 2026-03-27

#include <iostream>

struct volume {
    int width;
    int height;
    int depth;

    int get_volume() {return width * height * depth;}
};

int main(void) {
    volume data;
    std::cin >> data.width >> data.height >> data.depth;
    std::cout << data.get_volume() << std::endl;
    return 0;
}