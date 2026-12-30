// Дата сдачи: 2026-03-24

#include <iostream>

using calc_type = enum { calc_perimetr, calc_square };


int get_rect_value(int width, int height, calc_type type = calc_perimetr) {
    switch (type) {
        case calc_perimetr:
            return 2 * (width + height);
        case calc_square:
            return width * height;
    }
}

int main() {
    int w, h;
    std::cin >> w >> h;
    std::cout << get_rect_value(w, h) << '\n';
    return 0;
}