// Дата сдачи: 2026-10-08

#include <iostream>
#include <map>

int main() {
	std::map<int, int> nums;
	int m;
	while (std::cin >> m) {
		nums[m]++;
	}
	for (auto &[key, value] : nums) {
		std::cout << key << " " << value << " " << key * value << std::endl;
	}
	return 0;
}