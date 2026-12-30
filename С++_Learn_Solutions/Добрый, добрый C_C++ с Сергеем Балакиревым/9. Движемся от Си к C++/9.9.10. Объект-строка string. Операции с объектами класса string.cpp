// Дата сдачи: 2026-03-20

#include <iostream>
#include <string>

enum { max_cities = 10 };

using std::string;
using std::cin;
using std::cout;
using std::endl;

int main() {
    string url;
    getline(cin, url);

    string res;
    for (int i = 0; i < url.length(); i++) {
        if (url[i] == '-') {
            res += url[i];
            while (i + 1 < url.length() && url[i + 1] == '-') {
                i++;
            }
        } else res += url[i];
    }
    cout << res;
    //__ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}