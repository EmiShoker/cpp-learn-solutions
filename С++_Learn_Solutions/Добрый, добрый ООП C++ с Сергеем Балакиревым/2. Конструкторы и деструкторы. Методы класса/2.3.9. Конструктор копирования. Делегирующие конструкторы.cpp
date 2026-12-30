// Дата сдачи: 2026-04-10

#include <iostream>
#include <string>

class Complex {
    short re{}, im{};

    public:
    Complex(short re=0, short im=0) : re(re), im(im) {}

    Complex(const Complex &other) : re(abs(other.re)), im(abs(other.im)) {};

    short real() {
        return re;
    }
    short imag() {
        return im;
    }
};

int main(void)
{
    Complex digit{-4, 7};
    Complex res{digit};
    
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}