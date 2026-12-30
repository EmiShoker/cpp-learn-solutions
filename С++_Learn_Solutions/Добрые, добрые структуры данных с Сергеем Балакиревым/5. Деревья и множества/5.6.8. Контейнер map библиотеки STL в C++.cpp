// Дата сдачи: 2026-09-21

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

    auto result = (mp.find(7) != mp.end() ? "yes" : "no");

    cout << result << endl;

    return 0;
}