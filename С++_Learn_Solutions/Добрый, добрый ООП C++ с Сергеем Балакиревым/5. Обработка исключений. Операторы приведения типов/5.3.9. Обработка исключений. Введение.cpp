// Дата сдачи: 2026-05-13

#include <iostream>

class Wallet {
	enum { wallet_limit = 1000000 }; // лимит денег в кошельке
	long volume{0}; // количество денег в кошельке

public:
	Wallet(long vol = 0) {
		if (vol < 0 || vol > wallet_limit) throw "Value is out of bounds.";
		volume = vol;
	}


	long get_volume() const { return volume; }

	Wallet &operator=(int value) {
		if (value < 0 || value > wallet_limit) throw "Value is out of bounds.";
		volume = value;
		return *this;
	}

	Wallet &operator+=(int value) {
		volume += value;
		if (volume < 0 || volume > wallet_limit) throw "Value is out of bounds.";
		return *this;
	}

	Wallet &operator-=(int value) {
		volume -= value;
		if (volume < 0 || volume > wallet_limit) throw "Value is out of bounds.";
		return *this;
	}

	friend Wallet operator+(const Wallet &first, const Wallet &second);
};

Wallet operator+(const Wallet &first, const Wallet &second) {
	return {first.get_volume() + second.get_volume()};
}

int main(void) {
	try { Wallet wl{500}; }
	catch (std::string &str) { std::cout << str << std::endl; }

	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	return 0;
}