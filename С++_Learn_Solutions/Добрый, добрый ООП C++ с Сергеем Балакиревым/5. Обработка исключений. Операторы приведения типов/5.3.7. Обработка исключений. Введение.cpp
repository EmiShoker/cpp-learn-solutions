// Дата сдачи: 2026-05-12

#include <iostream>
#include <string>
#include <cstring>

class ArrayInt {
	int *data{nullptr}; // массив целых чисел
	size_t size{0}; // длина массива (число элементов)

public:
	ArrayInt() = default;

	ArrayInt(int *data, size_t size) { set_data(data, size); }

	~ArrayInt() { delete[] data; }

	void set_data(int *d, size_t length) {
		if (data != nullptr) {
			delete[] data;
			data = nullptr;
		}
		size = length;
		data = new int[length];
		memcpy(data, d, size * sizeof(int));
	}

	int *get_data() { return data; }
	size_t get_size() const { return size; }

	int &operator[](int index) {
		if (index < 0 || index >= size) { throw "Incorrect index."; }
		return data[index];
	}

	int operator[](int index) const {
		if (index < 0 || index >= size) { throw "Incorrect index."; }
		return data[index];
	}
};