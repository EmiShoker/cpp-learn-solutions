// Дата сдачи: 2026-09-29

#include <array>
#include <iostream>

int main() {
	const int n = 7;
	const std::array<int, n> order = {0, 6, 1, 5, 2, 4, 3};

	std::array<int, n> arr;
	for (int i = 0; i < n; i++) {
		std::cin >> arr[i];
	};
	for (const auto idx : order) {
		std::cout << arr[idx] << ' ';
	}
	return 0;
}