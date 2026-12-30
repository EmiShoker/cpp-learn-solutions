// Дата сдачи: 2026-09-22

#include <iostream>
#include <unordered_map>

int main(void)
{
    using namespace std;
    std::unordered_map<std::string, short> db;
    
    db.emplace("one", 1);
    db.emplace("four", 4);
    db.emplace("five", 5);
    db.emplace("even", 2);
    
    db.erase("four");

    __assertion_tests(db);    // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}