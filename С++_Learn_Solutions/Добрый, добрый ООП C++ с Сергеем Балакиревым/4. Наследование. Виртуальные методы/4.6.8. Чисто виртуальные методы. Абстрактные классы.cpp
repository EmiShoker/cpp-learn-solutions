// Дата сдачи: 2026-05-08

#include <iostream>
#include <string>

class BankAccount {
	std::string fio; // владелец счета
	long volume_rub{0}; // объем средств в рублях

public:
	BankAccount(std::string fio, long volume_rub = 0)
		: fio(std::move(fio)), volume_rub(volume_rub) {}

	const std::string &get_fio() const { return fio; }
	long get_volume_rub() const { return volume_rub; }

	BankAccount &operator=(long vol) {
		volume_rub = vol;
		return *this;
	}

	BankAccount &operator+=(long vol) {
		volume_rub += vol;
		return *this;
	}

	BankAccount &operator-=(long vol) {
		volume_rub -= vol;
		return *this;
	}

	BankAccount &operator+=(const BankAccount &other) {
		volume_rub += other.volume_rub;
		return *this;
	}

	BankAccount &operator-=(const BankAccount &other) {
		volume_rub -= other.volume_rub;
		return *this;
	}

};