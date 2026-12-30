// Дата сдачи: 2026-09-28

#include <array>
#include <iostream>

int main() {
	const int n = 5;
	std::array<int, n> arr;
	for (int i = 0; i < n; i++) {
		std::cin >> arr[i];
	}
	for (auto it = arr.end() - 1; it >= arr.begin(); it--) {
		int curr = *it;
		if (it == arr.begin()) {
			std::cout << curr << std::endl;
		}
		else  std::cout << curr * (curr - 1) << ' ';
	}
	return 0;
}