// Дата сдачи: 2026-05-07

#include <iostream>

class LimitLength {
	enum { min_length = -10, max_length = 10 }; // границы допустимых значений
	int length{0}; // текущее значение

public:
	LimitLength(int len = 0)
		: length(len) {
		if (len < min_length) length = min_length;
		if (len > max_length) length = max_length;
	}

	int get_length() const { return length; }

	int &operator+=(int num) {
		length += num;
		if (length < min_length) length = min_length;
		if (length > max_length) length = max_length;
		return length;
	}

	int &operator-=(int num) {
		length -= num;
		if (length < min_length) length = min_length;
		if (length > max_length) length = max_length;
		return length;
	}

	int &operator*=(int num) {
		length *= num;
		if (length < min_length) length = min_length;
		if (length > max_length) length = max_length;
		return length;
	}

	int &operator/=(int num) {
		length /= num;
		if (length < min_length) length = min_length;
		if (length > max_length) length = max_length;
		return length;
	}

	int operator++() { return ++length; }

	int operator++(int) {
		int old = length;
		length++;
		return old;
	}

	int operator--() { return --length; }

	int operator--(int) {
		int old = length;
		length--;
		return old;
	}

};