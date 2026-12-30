// Дата сдачи: 2026-04-09

#include <iostream>

class TriangleChecker {
    int a, b, c;

    public:
    TriangleChecker(int ar1, int ar2, int ar3) : a(ar1), b(ar2), c(ar3) {}

    int is_triangle() {
        if (a <=0 || b <= 0 || c <= 0) return 1;
        if (a+b <= c || b+c<=a || a + c <= b) return 2;
        return 3;
    }
};

int main(void)
{
    int a, b, c;
    std::cin >> a >> b >> c;

    TriangleChecker *ptr_tr = new TriangleChecker(a,b,c);

    std::cout << ptr_tr->is_triangle() << std::endl;

   __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_tr;

    return 0;
}