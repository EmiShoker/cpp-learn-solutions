// Дата сдачи: 2026-04-08

#include <iostream>
#include <string>

struct Person {
private:
    std::string fio;  // ФИО
    std::string job;  // работа
    unsigned char old;  // возраст

    public:
    void set_person_data(const std::string &fio, const std::string &job, unsigned char old) {
        this->fio = fio;
        this->job = job;
        this->old = old;
    }
    void set_person_data(const Person& p) {
        this->fio = p.fio;
        this->job = p.job;
        this->old = p.old;
    }
    void get_data(std::string &fio, std::string &job, unsigned char& old) {
        fio = this->fio;
        job = this->job;
        old = this->old;
    }
};

int main(void)
{
    struct Person p1;
    Person p2;
    p1.set_person_data("С.М. Балакирев", "Просветитель", 84);
    p2.set_person_data(p1);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)
    return 0;
}