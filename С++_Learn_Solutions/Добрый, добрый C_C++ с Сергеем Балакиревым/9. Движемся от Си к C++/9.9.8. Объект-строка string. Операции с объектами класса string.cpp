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

    int len = msg.length();
    for (int i = len-1; i >= len - 3; i--) {
        cout << msg[i];
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}