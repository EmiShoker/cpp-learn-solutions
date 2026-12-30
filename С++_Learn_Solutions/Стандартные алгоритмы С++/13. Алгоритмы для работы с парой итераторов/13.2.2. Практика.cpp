// Дата сдачи: 2026-11-07

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;

	int n;
	while (std::cin >> n) {
		v.push_back(n);
	}
	auto it = v.begin();
	while (it != v.end()) {
		std::cout << *it << " ";
		if (std::distance(it, v.end()) <= 2) {
			break;
		}
		std::advance(it, 2);
	}
}