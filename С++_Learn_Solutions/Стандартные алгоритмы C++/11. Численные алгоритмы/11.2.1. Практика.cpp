// Дата сдачи: 2026-11-05

#include <iostream>
#include <numeric>
#include <vector>

int main() {
	int n, k;
	std::cin >> n >> k;

	std::vector<int> v;
	v.resize(n);
	std::iota(v.begin(), v.end(), k);

	for (auto &vec : v) {
		std::cout << vec << ' ';
	}
	return 0;
}