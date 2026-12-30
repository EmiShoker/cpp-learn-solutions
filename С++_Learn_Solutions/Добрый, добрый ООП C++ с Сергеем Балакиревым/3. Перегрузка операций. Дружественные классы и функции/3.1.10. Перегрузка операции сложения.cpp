// Дата сдачи: 2026-04-17

#include <cstring>
#include <iostream>

class StringChars {
    char *buffer{nullptr};
    size_t length{0};

    public:
    StringChars(const char *buf) :  length(strlen(buf)) {
        if (buf != nullptr) {
            buffer = new char[length + 1];
            strcpy(buffer, buf);
        }
    }
    StringChars(const StringChars &other) : length(other.length) {
        buffer = new char[length + 1];
        strcpy(buffer, other.buffer);
    };
    ~StringChars() {
        if (buffer != nullptr) {delete[] buffer;}
    }

    char *to_str() const { return buffer; }
    size_t get_length() const { return length;}

    StringChars operator+(const StringChars &other) const {
        size_t len = length + other.length;
        char *new_buffer = new char[len + 1];
        strcpy(new_buffer, buffer);
        strcat(new_buffer, other.buffer);
        StringChars result(new_buffer);
        delete[] new_buffer;
        return result;
    }
};

int main(void)
{
    StringChars *ptr_str1 = new StringChars("Language");
    StringChars *ptr_str2 = new StringChars(" C++");

    auto res = (*ptr_str1) + (*ptr_str2);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_str1;
    delete ptr_str2;

    return 0;
}