// Дата сдачи: 2026-11-02

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

int main() {
	std::vector<int> v = {};

	int n;
	std::cin >> n;
	int i;
	while (std::cin >> i) {
		v.push_back(i);
	}

	std::replace_if(v.begin(), v.end(), [](int i) {
		return i % 2 == 0;
	}, n);

	for (auto &line : v) {
		std::cout << line << ' ';
	}
}