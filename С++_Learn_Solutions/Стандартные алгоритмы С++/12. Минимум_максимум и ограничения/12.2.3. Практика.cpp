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
	int L1, R1, L2, R2;
	std::cin >> L1 >> R1;
	std::cin >> L2 >> R2;

	int L = std::max(L1, L2);
	int R = std::min(R1, R2);

	if (L < R) {
		std::cout << L << ' ' << R << '\n';
		for (int i = 0; i < n; i++) {
			v[i] = std::clamp(v[i], L, R);
			std::cout << v[i] << ' ';
		}
		std::cout << '\n';
		auto pair_minmax = std::minmax_element(v.begin(), v.end());
		std::cout << *pair_minmax.first << ' ' << *pair_minmax.second << '\n';
		std::cout << *pair_minmax.second - *pair_minmax.first << '\n';
	}
	else {
		std::cout <<"NO" << '\n';
	}
}