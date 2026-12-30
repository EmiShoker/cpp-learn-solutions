// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main() {
	int n;
	std::cin >> n;
	std::vector<int> nums;
	nums.reserve(n);
	int temp;
	for (int i = 0; i < n; i++) {
		std::cin >> temp;
		nums.push_back(temp);
	}
	std::vector<int> ans;
	ans.reserve(n);
	for (int i = 0; i < n; i++) {
		ans.push_back(nums[nums[i]]);
		std::cout << ans[i] << ' ';
	}
	return 0;
}