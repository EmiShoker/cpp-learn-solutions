// Дата сдачи: 2026-03-20

#include <iostream>
#include <string>

using std::string;
using std::cin;
using std::cout;
using std::endl;

int main() {
    string fname, lname;
    cin >> fname;
    cin >> lname;
    string fio = fname + ", " + lname;
    cout << fio;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}