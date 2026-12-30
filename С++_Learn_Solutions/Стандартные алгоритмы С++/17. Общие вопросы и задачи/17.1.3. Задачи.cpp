// Дата сдачи: 2026-11-09

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	std::vector<int> vec{};
	std::vector<int> result{};

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		vec.push_back(a);
	}
	std::stable_partition(vec.begin(), vec.end(), [](int a) {
		return (a & 1) == 0;
	});


	if (!vec.empty()) {
		for (auto &v : vec) {
			std::cout << v << " ";
		}
	}
	else {
		std::cout << -1 << '\n';
	}

	return 0;
}