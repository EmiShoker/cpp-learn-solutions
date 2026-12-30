// Дата сдачи: 2026-09-21

#include <iostream>
#include <set>
#include <algorithm>

int main(void) {
    using namespace std;
    std::set<int> a, b, c;

    int x, y;
    while (!feof(stdin)) {
        cin >> x;
        a.insert(x);

        cin >> y;
        b.insert(y);
    }
    set_symmetric_difference(a.begin(), a.end(), b.begin(), b.end(), inserter(c, c.begin()));
    for (auto &w : c) {
        cout << w << " ";
    }

    __assertion_tests(a, b, c); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}