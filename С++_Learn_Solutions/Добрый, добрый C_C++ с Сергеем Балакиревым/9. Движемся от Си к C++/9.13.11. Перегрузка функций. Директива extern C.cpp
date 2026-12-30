// Дата сдачи: 2026-03-23

#include <iostream>

double get_mean(const short *d, const size_t len) {
    double sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += d[i];
    };
    return sum / len;
};

double get_mean(const int *d, const size_t len) {
    double sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += d[i];
    };
    return sum / len;
};

double get_mean(const double *d, const size_t len) {
    double sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += d[i];
    };
    return sum / len;
};

int main() {
    short mas[100];
    int count = 0;
    while (count < 100 && std::cin >> mas[count]) {
        count++;
    };

    std::cout << std::fixed;
    std::cout.precision(2);
    std::cout << get_mean(mas, count) << std::endl;
    return 0;
}