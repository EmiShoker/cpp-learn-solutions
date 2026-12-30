// Дата сдачи: 2026-04-02

#include <iostream>
#include <memory>

int main(void) {
    int x;
    std::cin >> x;

    std::shared_ptr<short> p_val = std::make_shared<short>(x);
    unsigned char *ptr = (unsigned char *) p_val.get();
    for (int i = 0; i < sizeof(short); i++) std::cout << (int) (ptr[i]) << " ";
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}