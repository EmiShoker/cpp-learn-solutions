// Дата сдачи: 2026-04-18

#include <iostream>

class Array {
    int* data {nullptr};
    size_t size {0};
public:
    Array() = default;
    Array(int* mas, size_t len) : data(new int[len]) ,size(len) {
        if (mas == nullptr || len == 0) {data=nullptr; len=0;}
        else {
            data = new int[len];
            std::copy(mas, mas + len, data);
        }
    }

    ~Array() {delete[] data; data=nullptr;}
    void set_data(int* d, size_t length)
    {
        delete[] data;
        size = length;
        data = new int[size];

        for(size_t i = 0; i < size; ++i)
            data[i] = d[i];
    }

    int* get_data() { return data; }
    size_t get_size() const { return size; }

    Array(const Array& other) : size(other.size) {
        data = new int[size];
        for(size_t i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }

    Array operator+(const Array& other) {
        Array result;
        result.size = this->size + other.size;
        result.data = new int[result.size];

        std::copy(this->data, this->data + this->size, result.data);

        std::copy(other.data, other.data + other.size, result.data + this->size);

        return result;
    }
    Array& operator=(const Array& other) {
        if(this == &other) return *this;

        size = other.size;
        delete[] data;
        data = new int[size];
        for(size_t i = 0; i < size; ++i) data[i] = other.data[i];

        return *this;

    }
};