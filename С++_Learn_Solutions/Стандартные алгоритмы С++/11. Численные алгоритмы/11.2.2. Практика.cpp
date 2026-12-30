// Дата сдачи: 2026-11-05

#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;
	int a;
	while (std::cin >> a) {
		v.push_back(a);
	};

	auto sum = std::accumulate(v.begin(), v.end(), 0, [](int x, int y) {
		return x + y * y;
	});

	std::cout << sum;

	// for (auto &vec : v) {
	// 	std::cout << vec << ' ';
	// }
	return 0;
}