// Дата сдачи: 2026-03-20

#include <iostream>
#include <string>

enum {max_cities = 10};

using std::string;
using std::cin;
using std::cout;
using std::endl;

int main() {
    string cities[max_cities];
    int count=0;
    while (count < max_cities && cin>>cities[count++]){};

    string res;
    for (auto &i : cities) {
        (i.length() > 5) ? res+=i+" ": "";
    }
    cout << res;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}