// Дата сдачи: 2026-03-13

#include <iostream>

namespace triangle {
    int perimetr(int a, int b, int c) {
        return a + b + c;
    }
}

namespace rectangle {
    int perimetr(int width, int height) {
        return 2 * (width + height);
    }
}

int main() {
    int a0, a1, a2;
    std::cin >> a0 >> a1 >> a2;

    int sum_tri = triangle::perimetr(a0, a1, a2);

    int sum_rec = rectangle::perimetr(a0, a1);

    std::cout << sum_tri << " "<< sum_rec << std::endl;
    return 0;
}