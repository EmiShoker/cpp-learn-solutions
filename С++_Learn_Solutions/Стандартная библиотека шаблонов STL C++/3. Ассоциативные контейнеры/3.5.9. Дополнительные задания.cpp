// Дата сдачи: 2026-10-09

#include <iostream>
#include <map>
#include <set>

int main() {
	std::set<int> nums;
	int m;
	while (std::cin >> m) {
		nums.emplace(m);
	}
	int avg = nums.size() / 2;
	auto res = nums.lower_bound(avg);
	std::cout << *res << std::endl;
	return 0;
}