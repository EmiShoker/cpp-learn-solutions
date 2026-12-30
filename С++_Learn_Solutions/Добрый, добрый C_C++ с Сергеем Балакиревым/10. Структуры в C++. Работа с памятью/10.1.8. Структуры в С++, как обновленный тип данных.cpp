// Дата сдачи: 2026-03-28

#include <cstring>
#include <iostream>


int main(void) {
    tag_price pr{};
    strncpy(pr.name, price_100.name, sizeof(pr.name) - 1);
    pr.name[sizeof(pr.name) - 1] = '\0';
    pr.rubs = price_100.rubs;
    pr.kops = price_100.kops; 
    pr.foreign_key = price_100.foreign_key;
    std::cout << pr.name << " " 
              << pr.rubs << " " 
              << (unsigned int)pr.kops << " " 
              << pr.foreign_key << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}