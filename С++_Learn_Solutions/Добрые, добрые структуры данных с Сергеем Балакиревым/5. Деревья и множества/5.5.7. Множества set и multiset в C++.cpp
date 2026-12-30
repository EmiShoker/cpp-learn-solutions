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

    for (auto &w : s) {
        cout << w << ' ';
    }

    __assertion_tests(s); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}