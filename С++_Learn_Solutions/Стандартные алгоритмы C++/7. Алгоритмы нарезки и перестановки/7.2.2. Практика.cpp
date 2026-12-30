// Дата сдачи: 2026-11-03

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<int> nums = {};

	int n;
	while (cin >> n) {
		nums.push_back(n);
	}

	int idx_mid = nums.size() / 2;
	std::rotate(nums.begin() + 1, nums.begin() + idx_mid, nums.begin() + idx_mid + 1);

	for (auto &i : nums) {
		cout << i << " ";
	}
}