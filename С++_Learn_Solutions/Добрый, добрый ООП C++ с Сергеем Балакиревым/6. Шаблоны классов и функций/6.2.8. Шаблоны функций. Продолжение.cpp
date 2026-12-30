// Дата сдачи: 2026-05-21

#include <iostream>

class ValueError : public std::exception {
    std::string msg;

public:
    ValueError(const std::string &msg) : msg(msg) {}
    const char *what() const noexcept override { return msg.c_str(); }
};

class Window {
    int width{0};
    int height{0};

public:
    Window(int width, int height) {
        if (width <= 0 || height <= 0) { throw ValueError("The value must be positive"); }
        this->width = width;
        this->height = height;
    }

    void get_data(int &ar1, int &ar2) const {
        ar1 = this->width;
        ar2 = this->height;
    }
};

class Rect {
    double width{0};
    double height{0};

public:
    Rect(double width, double height) {
        if (width <= 0 || height <= 0) { throw ValueError("The value must be positive"); }
        this->width = width;
        this->height = height;
    }

    void get_data(double &ar1, double &ar2) const {
        ar1 = this->width;
        ar2 = this->height;
    }
};

template<typename T_OBJ, typename T =int>
T get_square(const T_OBJ &obj) {
    T c1, c2;
    obj.get_data(c1, c2);
    return c1 * c2;
}

int main() {
    try {
        Window w{100, -5};
        auto res_sq = get_square(w);
    }
    catch (ValueError &e) { std::cout << e.what() << std::endl; }

    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}