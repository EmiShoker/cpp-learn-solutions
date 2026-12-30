// Дата сдачи: 2026-10-31

#include <algorithm>
#include <vector>
#include <iostream>

int main() {
	std::vector<int> v = {};

	int x;
	while (std::cin >> x) {
		v.push_back(x);
	}

	std::sort(v.begin(), v.end());

	std::cout << *v.rbegin() << ' ' << *(v.rbegin() + 1);
}