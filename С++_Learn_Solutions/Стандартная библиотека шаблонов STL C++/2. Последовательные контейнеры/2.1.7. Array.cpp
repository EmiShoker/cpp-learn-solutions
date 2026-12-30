// Дата сдачи: 2026-09-29

#include <array>
#include <iostream>

int main() {
	const int n = 6;
	std::array<int, n> arr{};

	for (int i = 0; i < n; i++) {
		std::cin >> arr[i];
	};
	bool flag = arr[0] % 2 == 0 ? true : false;
	bool isFound = false;
	switch (flag) {
		case true: {
			for (int i = 0; i < n; i++) {
				if (i % 2 != 0 && arr[i] % 2 == 0) {
					isFound = true;
					std::cout << i + 1 << std::endl;
					break;
				}
				if (i % 2 == 0 && arr[i] % 2 != 0) {
					isFound = true;
					std::cout << i + 1 << std::endl;
					break;
				}
			};
			break;
		}
		case false: {
			for (int i = 0; i < n; i++) {
				if (i % 2 != 0 && arr[i] % 2 != 0) {
					isFound = true;
					std::cout << i + 1 << std::endl;
					break;
				}
				if (i % 2 == 0 && arr[i] % 2 == 0) {
					isFound = true;
					std::cout << i + 1 << std::endl;
					break;
				}
			};
			break;
		}
	}
	std::cout << (isFound ? "" : "0");
	return 0;
}