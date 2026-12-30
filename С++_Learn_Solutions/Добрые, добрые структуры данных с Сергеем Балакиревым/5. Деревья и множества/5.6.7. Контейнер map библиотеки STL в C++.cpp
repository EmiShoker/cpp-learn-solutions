// Дата сдачи: 2026-09-21

#include <iostream>
#include <map>

int main(void) {
    using namespace std;
    std::map<std::string, int> mp;

    mp.emplace("python", 1);
    mp.emplace("c++", 2);
    mp.emplace("php", 3);
    mp.emplace("java", 4);
    mp.emplace("javascipt", 5);

    mp.erase("javascipt");

    __assertion_tests(mp); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}