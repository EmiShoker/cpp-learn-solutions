// Дата сдачи: 2026-04-23

#include <cstring>
#include <iostream>
class StringBuffer {
    enum {max_size = 1024};
    char *buffer {nullptr};
    int size {0};
public:
    StringBuffer(const char* str)
    {
        size = 0;
        while(str[size] != '\0' && size < max_size-1)
            size++;

        buffer = new char[size+1];
        for(int i = 0;i < size; ++i)
            buffer[i] = str[i];

        buffer[size] = '\0';
    }
    ~StringBuffer() { delete[] buffer; }
    StringBuffer(const StringBuffer& other) : size(other.size) {
        buffer = new char[size+1];
        if (other.buffer != nullptr) {
            std::copy(other.buffer, other.buffer + size, buffer);
        } else buffer[0] = '\0';

    }
    StringBuffer& operator=(const StringBuffer& other) {
        size = other.size;
        delete[] buffer;
        buffer = new char[size+1];
        if (other.buffer != nullptr) {
            std::copy(other.buffer, other.buffer + size, buffer);
        } else buffer[0] = '\0';
        return *this;
    }

    const char* get_data() { return buffer; }
    int get_size() const { return size; }

    StringBuffer& operator+=(const char* other) {
        if (other == nullptr) return *this;
        int len = std::strlen(other);
        int new_size = size + len;
        if (new_size >= max_size) {new_size = max_size;}

        char* new_buffer = new char[new_size + 1];
        if (buffer != nullptr) {
            std::copy(buffer, buffer + size, new_buffer);
        }
        std::copy(other, other + size, new_buffer+size);
        new_buffer[new_size] = '\0';
        delete[] buffer;
        buffer = new_buffer;
        return *this;
    }
    friend StringBuffer operator+(const StringBuffer& left, const StringBuffer& right);
};

StringBuffer operator+(const StringBuffer& left, const StringBuffer& right) {
    StringBuffer result(left);
    result.size += right.size;
    delete[] result.buffer;
    result.buffer = new char[result.size+1];
    std::copy(left.buffer, left.buffer + left.size, result.buffer);
    std::copy(right.buffer, right.buffer + right.size, result.buffer + left.size);
    return result;
}