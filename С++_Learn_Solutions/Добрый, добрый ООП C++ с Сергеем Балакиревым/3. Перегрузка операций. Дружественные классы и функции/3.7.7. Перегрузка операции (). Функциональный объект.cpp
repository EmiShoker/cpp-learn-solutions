// Дата сдачи: 2026-04-24

#include <iostream>
#include <string>
#include <stdlib.h>


class RandomPassword {
    std::string characters;
    int mini = 0, maxi = 0;
    public:
    RandomPassword(std::string chars, int min, int max) : characters(std::move(chars)), mini(min), maxi(max) {}

    std::string operator()() {
        int length = mini + rand() % (maxi - mini + 1);
        std::string result = "";
        for (int i = 0; i < length; i++) {
            result += characters[rand() % characters.length()];
        }
        return result;
    }
};