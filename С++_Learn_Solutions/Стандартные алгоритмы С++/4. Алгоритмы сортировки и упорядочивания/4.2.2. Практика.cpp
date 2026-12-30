// Дата сдачи: 2026-10-31

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

int main() {
	std::vector<int> v = {};

	std::string str;
	std::getline(std::cin, str);
	std::istringstream ss(str);

	int x;
	while (ss >> x) {
		v.push_back(x);
	}
	int n;
	std::cin >> n;
	std::partial_sort(v.begin(), v.begin() + n, v.end());

	for (auto &i : v) {
		std::cout << i << " ";
	}
}