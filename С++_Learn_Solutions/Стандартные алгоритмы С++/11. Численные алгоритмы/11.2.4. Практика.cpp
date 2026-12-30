// Дата сдачи: 2026-11-06

#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;
	std::vector<int> v_res{};
	int a;
	while (std::cin >> a) {
		v.push_back(a);
	};

	std::adjacent_difference(v.begin(), v.end(), std::back_inserter(v_res));

	for (auto &vec : v_res) {
		std::cout << vec << ' ';
	}
	return 0;
}