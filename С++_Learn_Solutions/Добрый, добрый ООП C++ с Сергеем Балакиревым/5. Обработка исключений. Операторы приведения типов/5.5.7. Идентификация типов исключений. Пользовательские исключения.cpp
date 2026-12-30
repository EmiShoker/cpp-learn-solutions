// Дата сдачи: 2026-05-15

#include <iostream>
#include <string>

class VectorError : public std::exception {
protected:
    std::string msg;

public:
    VectorError(const std::string &error) noexcept : msg(error) {}
    virtual ~VectorError() {}

    const char *what() const noexcept override { return msg.data(); }
};

class VectorErrorNegativeCoord : public VectorError {
public:
    VectorErrorNegativeCoord() noexcept : VectorError("Negative coordinate value") {}
    VectorErrorNegativeCoord(const std::string &msg) noexcept : VectorError(msg) {}
};

class Vector {
    int x{0}, y{0};

public:
    Vector(int x = 0, int y = 0) : x{x}, y{y} {
        if (x < 0 || y < 0)
            throw VectorErrorNegativeCoord(
                "Constructor: Negative coordinate value.");
    }

    int get_x() const { return x; }
    int get_y() const { return y; }

    void set_xy(int x, int y) {
        this->x = x;
        this->y = y;
    };
};

int main() {
    int a, b;
    std::cin >> a >> b;
    try {
        Vector v(a, b);
        std::cout << v.get_x() << ' ' << v.get_y() << '\n';
    }
    catch (VectorErrorNegativeCoord &error) { std::cout << error.what() << std::endl; }
    catch (VectorError &error) { std::cout << error.what() << std::endl; }

    __ASSERT_TESTS__
    // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}