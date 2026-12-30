// Дата сдачи: 2026-03-20

#include <iostream>
#include <string>

using std::string;
using std::cin;
using std::cout;
using std::endl;

int main() {
    string msg;
    getline(cin, msg);

    const char *ptr = msg.data();
    for (int i = 0; i < 4; i++) {
        cout << ptr[i];
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}