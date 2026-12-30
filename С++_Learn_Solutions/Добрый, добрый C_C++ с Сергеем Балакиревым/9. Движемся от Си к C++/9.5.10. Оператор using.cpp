// Дата сдачи: 2026-03-13

#include <iostream>


using THING = struct {
    char name[50];
    double weight;
};

int main() {
    int N;
    THING ch[] = {
        {"карандаш", 20}, {"зеркальце", 100}, {"зонт", 500}, {"рубашка", 300},
        {"брюки", 1000}, {"бумага", 200}, {"молоток", 600}, {"пила", 400}, {"удочка", 1200},
        {"расческа", 40}, {"котелок", 820}, {"палатка", 5240}, {"брезент", 2130}, {"спички", 10}
    };

    std::cin >> N;
    N *= 1000;
    size_t count = sizeof(ch) / sizeof(*ch);

    THING bag[count];
    int sum = 0;

    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (ch[j].weight < ch[j + 1].weight) {
                THING temp = ch[j];
                ch[j] = ch[j + 1];
                ch[j + 1] = temp;
            }
        }
    }
    int bag_i = 0;
    for (int i = 0; i < count; i++) {
        if (sum <= N && ch[i].weight <= N) {
            sum += ch[i].weight;
            if (sum > N) {
                sum -= ch[i].weight;
                continue;
            }
            bag[bag_i] = ch[i];
            bag_i++;
        }
    }
    for (int i = 0; i < bag_i; i++) {
        std::cout << bag[i].name << " ";
    }
    return 0;
}