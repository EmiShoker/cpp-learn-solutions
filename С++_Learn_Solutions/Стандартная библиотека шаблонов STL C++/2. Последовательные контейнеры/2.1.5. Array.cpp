// Дата сдачи: 2026-09-28

#include <array>
#include <cmath>
#include <iostream>

int main() {
	const int n = 10;
	std::array<int, n> arr{};
	for (int i = 0, step = 1; i < n; i++) {
		arr[i] = std::pow(2, step++);
		std::cout << arr[i] << ' ';
	}
	return 0;
}