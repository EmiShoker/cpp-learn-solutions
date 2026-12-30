// Дата сдачи: 2026-11-04

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	std::vector<int> nums{};

	int n;
	std::cin >> n;

	int a;
	while (	std::cin >> a) {
		nums.push_back(a);
	}

	std::stable_partition(nums.begin(), nums.end(), [&n](int a) {
		return a < n;
	});


	for (auto &num : nums) {
		std::cout << num << ' ';
	}
	return 0;
}