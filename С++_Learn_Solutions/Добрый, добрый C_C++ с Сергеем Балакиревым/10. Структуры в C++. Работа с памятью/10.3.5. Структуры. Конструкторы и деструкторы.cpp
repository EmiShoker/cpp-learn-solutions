// Дата сдачи: 2026-03-29

#include <iostream>

struct money {
private:
    int total_money;

public:
    money(int m) {
        total_money = m;
    }
    int get_money() const {return total_money;}
    void set_money(int volume) {total_money = volume;}
};

int main(void) {
    money rubs(100);
    std::cout << rubs.get_money() << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    
    return 0;
}