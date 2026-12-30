// Дата сдачи: 2026-10-03

#include <array>
#include <iostream>

int main() {
	std::array<int, 6> arr{};
	for (int i = 0; i < 6; i++) {
		std::cin >> arr[i];
	}
	int K;
	std::cin >> K;
	int maxinet = 0;
	int minet = 1000;
	int sum = 1000;
	for (int i = 0; i < K; i++) {
		for (int j = i; j < i + K; j++) {
			if (arr[j] > maxinet) {
				maxinet = arr[j];
			}
			if (arr[j] < minet) {
				minet = arr[j];
			}
		}
		if (maxinet - minet < sum) {
			sum = maxinet - minet;
		}
		maxinet = 0;
		minet = 1000;
	}
	std::cout << sum << std::endl;
	return 0;
}