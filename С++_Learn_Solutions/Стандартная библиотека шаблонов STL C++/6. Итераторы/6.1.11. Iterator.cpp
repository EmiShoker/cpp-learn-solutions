// Дата сдачи: 2026-10-29

#include <iostream>
#include <set>
#include <string>
int main() {
    std::set<std::string> setstr;
    int n;
    std::cin >> n;
    while (n--) {
        std::string s;
        std::cin >> s;
        setstr.insert(s);
    }
    int kount = 0;
    for (auto it = setstr.begin(); it != setstr.end(); it++)
    {
        kount++;
    }
    std::cout << kount << std::endl;
    return 0;
}