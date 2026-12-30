// Дата сдачи: 2026-05-23

#include <iostream>
#include <string>
#include <stdexcept>

class LengthValueError : public std::exception {
    std::string message; // Храним саму строку, а не указатель

public:
    // Копируем текст в поле message
    LengthValueError(const std::string &msg) noexcept : message(msg) {}
    
    // Переопределяем what(), возвращая указатель на данные внутри нашей строки
    const char *what() const noexcept override { 
        return message.c_str(); 
    }
};

template<typename T = short>
class Triangle {
    T a{0}, b{0}, c{0};

public:
    Triangle() {}
    Triangle(T a, T b, T c) { set_abc(a, b, c); }

    // Изменено на void, так как возвращать нечего
    void get_abc(T &ar1, T &ar2, T &ar3) const {
        ar1 = this->a;
        ar2 = this->b;
        ar3 = this->c;
    }

    // Изменено на void
    void set_abc(T a, T b, T c) {
        if (a < 0 || b < 0 || c < 0) {
            throw LengthValueError("Length must be a positive number.");
        }
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

int main() {
    try { 
        Triangle<int> tr(7, -4, 10); 
    }
    catch (const LengthValueError &er) { // Лучше ловить по константной ссылке
        std::cout << er.what() << std::endl; 
    }

    __ASSERT_TESTS__
    return 0;
}