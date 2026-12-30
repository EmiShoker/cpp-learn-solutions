// Дата сдачи: 2026-04-10

#include <cstring>
#include <iostream>

class IntOperator {
    int* data {nullptr};
    int size {};
public:
    IntOperator(){};
    IntOperator(int mas[], int len) : data(mas), size(len){};

    ~IntOperator() {
        if (data != nullptr && size > 0) {
            for (int i = 0; i < size; i++) {
                data[i] = 0;
            }
        }
        data = nullptr;
        size = 0;
    };

    double average() {
        if (size == 0) return 0.0;
        int sum = 0;
        for (int i = 0; i < size; i++) {
            sum += data[i];
        }
        return (double)sum / size;
    }
    int sum() {
        if (size == 0) return 0;
        int sum = 0;
        for (int i = 0; i < size; i++) {
            sum += data[i];
        }
        return sum;
    }
    int max() {
        if (size == 0) return 0;
        int max = 0;
        for (int i = 0; i < size; i++) {
            if (data[i] > max) {
                max = data[i];
            }
        }
        return max;
    }
    int min() {
        if (size == 0) return 0;
        int min = 0;
        for (int i = 0; i < size; i++) {
            if (data[i] < min) {
                min = data[i];
            }
        }
        return min;
    }
};