// Дата сдачи: 2026-11-07

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;

	int n;
	std::cin >> n;
	v.reserve(n);

	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		v.push_back(a);
	};
	int p, k;
	std::cin >> p >> k;
	if (p >= 0 && p < n) {
		std::cout << v[p] << '\n';
		for (int i = std::max(0, p - k); i <= std::min(n - 1, p + k); i++) {
			std::cout << v[i] << " ";
		};
		std::cout << '\n';
		std::cout << p << ' ' << std::distance(v.begin() + p, v.end() - 1) << '\n';
	}
	else {
		std::cout << "OUT" << '\n';
	}
}