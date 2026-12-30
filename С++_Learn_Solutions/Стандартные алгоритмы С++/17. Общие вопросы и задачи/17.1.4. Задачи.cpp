// Дата сдачи: 2026-11-09

#include <algorithm>
#include <iostream>
#include <numeric>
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
	int sum = std::accumulate(vec.begin(), vec.end(), 0, [](int a = 0, int b) {
		return a+=((b < 0) ? b : 0);
	});


	std::cout << sum << '\n';

	return 0;
}