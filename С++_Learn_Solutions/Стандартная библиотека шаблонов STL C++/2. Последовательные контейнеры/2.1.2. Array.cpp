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
	auto res = std::max_element(arr.begin(), arr.end());
	std::cout << *res << std::endl;
	return 0;
}