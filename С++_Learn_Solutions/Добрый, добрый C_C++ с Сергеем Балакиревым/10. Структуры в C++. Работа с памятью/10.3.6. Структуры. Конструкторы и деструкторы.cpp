// Дата сдачи: 2026-03-29

#include <iostream>

struct triangle {
private:
    int a, b, c;

public:
    triangle(int a = 0, int b = 0, int c = 0) {
        this->a = a;
        this->b = b;
        this->c = c;
    }

    bool is_triangle() {
        return (a + b > c && b + c > a && c + a > b);
    }

    void get_lengths(int &a, int &b, int &c) {
        a = this->a;
        b = this->b;
        c = this->c;
    }

    void set_lengths(int a, int b, int c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

int main(void) {
    triangle tr_1, tr_2(7, 4, 8);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}