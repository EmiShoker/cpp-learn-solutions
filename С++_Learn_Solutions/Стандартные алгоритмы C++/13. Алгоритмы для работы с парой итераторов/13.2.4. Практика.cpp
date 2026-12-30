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

	int p;
	std::cin >> p;

	auto origin = v.begin() + p;
	auto it = origin;
	std::cout << *it << std::endl;
	if (*(it = std::prev(origin))) {
		std::cout << *it << std::endl;
	}
	else {
		std::cout << "NONE" << std::endl;
	}
	if (*(it = std::next(origin))) {
		std::cout << *it << std::endl;
	}
	else {
		std::cout << "NONE" << std::endl;
	}

	std::cout << std::distance(v.begin(), v.begin() + p) << ' ' << std::distance(
		v.begin() + p + 1, v.end()) << std::endl;
}