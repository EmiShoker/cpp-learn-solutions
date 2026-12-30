// Дата сдачи: 2026-09-21

#include <algorithm>
#include <iostream>
#include <map>

int main(void) {
    using namespace std;
    std::map<int, short> mp;

    int key;
    short value;
    while (cin >> key >> value) {
        mp[key] = value; // Вставка или обновление значения по ключу
    }

    auto it = std::find_if(mp.begin(), mp.end(), [](const auto &pair) {
        return pair.second == -1;
    });
    auto result = (it != mp.end() ? "yes" : "no");

    cout << result << endl;

    return 0;
}