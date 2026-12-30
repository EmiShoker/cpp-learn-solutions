// Дата сдачи: 2026-03-31

#include <iostream>
#include <string>

struct box {
    unsigned short a, b, c;

    box() {
        std::cout << "Empty box" << std::endl;
    }

    box(int ar1, int ar2, int ar3) : a(ar1), b(ar2), c(ar3) {
        std::string str;
        str = "Box: " + std::to_string(a) + ", " + std::to_string(b) + ", " + std::to_string(c);
        std::cout << str << std::endl;
    }
};

int main(void) {
    box *ar_box = new box[5]{{1, 2, 3}, {6, 2, 1}, {0, 0, 0}, {11, 13, 19}, {23, 5, 7}};

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    delete[] ar_box;


    
    return 0;
}