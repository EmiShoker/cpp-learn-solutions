// Дата сдачи: 2026-05-24

#include <iostream>

template<typename T=int>
class Array {
	T *data{nullptr};
	size_t size{0};

public:
	Array() = default;

	Array(T *d, size_t size) : size(size) {
		data = new T[size];
		for (size_t i = 0; i < size; i++) { data[i] = d[i]; }
	}

	Array(const Array &other) : size(other.size) {
		if (size > 0) {
			data = new T[size];
			for (size_t i = 0; i < size; i++) { data[i] = other.data[i]; }
		}
		else data = nullptr;
	}

	~Array() { delete[] data; }

	Array operator+(const Array &right) {
		Array array_obj;
		array_obj.size = this->size + right.size;
		array_obj.data = new T[array_obj.size];
		for (size_t i = 0; i < this->size; i++) { array_obj.data[i] = this->data[i]; }
		for (size_t i = 0; i < right.size; i++) {
			array_obj.data[i + this->size] = right.data[i];
		}
		return array_obj;
	}

	const Array &operator=(const Array &right) {
		if (this != &right) {
			delete[] this->data;
			this->size = right.size;
			this->data = new T[this->size];
			for (size_t i = 0; i < size; i++) { data[i] = right.data[i]; }
		}
		return *this;
	}

	const T *get_data() const { return data; }
	size_t get_length() const { return size; }
};