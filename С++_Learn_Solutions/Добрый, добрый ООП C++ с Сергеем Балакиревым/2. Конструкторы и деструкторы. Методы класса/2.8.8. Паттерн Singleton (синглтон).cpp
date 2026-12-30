// Дата сдачи: 2026-04-16

#include <iostream>
#include <utility>

class Student {
    std::string fio;
    short old{};

    Student() = delete;
    Student(const Student&) = default;
    Student& operator=(const Student&) = default;
    public:
    Student(std::string fio, short old) : fio(std::move(fio)), old(old) {}

    void set_data(const std::string& fio, short old) {
        this->fio = fio;
        this->old = old;
    }
    std::string& get_fio(){return fio;}
    short get_old() {return old;}
};

int main(void)
{
    Student *ptr_st = new Student("Pushkin", 21);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_st;

    return 0;
}