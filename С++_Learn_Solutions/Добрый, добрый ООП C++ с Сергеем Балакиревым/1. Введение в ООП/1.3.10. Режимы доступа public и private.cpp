// Дата сдачи: 2026-04-08

#include <iostream>
#include <string>

class TravelBlog {
    std::string country;  // страна пребывания
    short days;   // число дней пребывания

    public:
    void set_info(const std::string &country, short days) {
        this->country = country;
        this->days = days;
    }
    void set_info(const TravelBlog& blog) {
        this->country = blog.country;
        this->days = blog.days;
    }
    const std::string& get_country() {
        return this->country;
    }
    short get_days() {
        return this->days;
    }
};

int main(void)
{
    TravelBlog blog1, blog2;
    blog1.set_info("ОАЭ", 10);
    blog2.set_info(blog1);
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)
    return 0;
}