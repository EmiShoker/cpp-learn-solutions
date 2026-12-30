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

	std::vector<int> res(v.size());

	std::transform(v.begin(), v.end(), res.begin(), [&n](int i) {
		return (i == n) ? 0 : i;
	});

	for (auto &line : v) {
		std::cout << line << ' ';
	}
	std::cout << '\n';
	for (auto &r : res) {
		std::cout << r << ' ';
	}
}