// Дата сдачи: 2026-04-28

#include <iostream>

class Wallet {
	int volume{0}; // объем хранимых средств
	bool check_volume(int x) { return x >= 0; }

public:
	Wallet() = delete;

	Wallet(int vol) : volume(vol) {
	}

	void add(int vol) {
		if (check_volume(vol)) volume += vol;
	}

	int get_volume() { return volume; }
};

int main(void) {
	Wallet wallet{544653};
	auto vl = wallet.get_volume();

	__ASSERT_TESTS__
	return 0;
}