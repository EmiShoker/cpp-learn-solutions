// Дата сдачи: 2026-10-03

#include <array>
#include <iostream>

int main() {
	std::array<int, 6> arr{};
	for (int i = 0; i < 6; i++) {
		std::cin >> arr[i];
	}
	int maxi = 0;
	int sum = 0;
	for (int i = 0; i < 6; i++) {
		for (int j = i; j < 6; j++) {
			sum+=arr[j];
		}
		if (sum > maxi) {
			maxi = sum;
		}
		sum = 0;
	}
	std::cout << maxi << std::endl;
	return 0;
}