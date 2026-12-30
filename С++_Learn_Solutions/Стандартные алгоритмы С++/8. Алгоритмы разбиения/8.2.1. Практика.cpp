// Дата сдачи: 2026-11-04

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	std::vector<int> nums{};

	int k;
	std::cin >> k;

	while (k--) {
		int a;
		std::cin >> a;
		nums.push_back(a);
	}
	int n;
	std::cin >> n;

	auto it = std::stable_partition(nums.begin(), nums.end(), [](int a) {
		return a % 2 != 0;
	});
	std::fill(it, nums.end(), n);

	for (auto &num : nums) {
		std::cout << num << ' ';
	}
	return 0;
}