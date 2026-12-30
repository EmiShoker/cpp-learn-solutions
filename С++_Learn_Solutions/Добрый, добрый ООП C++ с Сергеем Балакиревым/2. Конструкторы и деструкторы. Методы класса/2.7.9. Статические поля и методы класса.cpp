// Дата сдачи: 2026-04-15

#include <iostream>

class Array {
    double *data{nullptr};
    size_t size{0};
    Array() = default;
    Array(const Array&) = default;
public:
    ~Array() {
        if (data != nullptr) {
            delete[] data;
        }
    }

    static Array *create(int size) {
        Array *arr = new Array();
        arr->data = new double[size]{};
        arr->size = size;
        return arr;
    }

    static Array *create(double *mas, int size) {
        Array *arr = new Array();
        arr->data = new double[size]{};
        arr->size = size;
        for (int i = 0; i < arr->size; i++) {
            arr->data[i] = mas[i];
        }
        return arr;
    }

    void set_data(double *d, size_t length) {
        delete[] data;
        size = length;
        data = new double[size];

        for (size_t i = 0; i < size; ++i)
            data[i] = d[i];
    }

    double *get_data() { return data; }
    size_t get_size() { return size; }
};