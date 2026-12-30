// Дата сдачи: 2026-09-21

#include <iostream>
#include <set>

int main(void) {
    using namespace std;
    std::set<short> s;

    short x;
    while (cin >> x) {
        s.insert(x);
    }
    auto it = s.find(10);
    if (it != s.end()) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }
    __assertion_tests(s); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}