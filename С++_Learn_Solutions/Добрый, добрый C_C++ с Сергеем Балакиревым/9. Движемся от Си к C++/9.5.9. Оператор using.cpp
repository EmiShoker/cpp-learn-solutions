// Дата сдачи: 2026-03-13

#include <iostream>

enum { max_things = 20 };

using THING = struct {
    char name[50];
    double weight;
};

int main() {
    THING ch[max_things];
    int count = 0;
    while (count < max_things && std::cin >> ch[count].name >> ch[count].weight) {
        count++;
    }
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (ch[j].weight > ch[j + 1].weight) {
                THING temp = ch[j];
                ch[j] = ch[j + 1];
                ch[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < count; i++) {
        std::cout << ch[i].name << " ";
    }
    return 0;
}