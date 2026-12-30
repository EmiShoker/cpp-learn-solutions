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
	int sum = std::distance(v.begin(), v.end());

	std::cout << sum << std::endl;
}