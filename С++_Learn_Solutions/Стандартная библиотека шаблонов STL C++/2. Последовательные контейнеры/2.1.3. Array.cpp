// Дата сдачи: 2026-09-28

#include <algorithm>
#include <array>
#include <iostream>

int main() {
	const int n = 5;
	std::array<int, n> arr;
	for (int i = 0; i < n; i++) {
		std::cin >> arr[i];
	}
	int sum = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 == 0) {
			sum += arr[i];
		}
	}
	std::cout << sum << std::endl;
	return 0;
}