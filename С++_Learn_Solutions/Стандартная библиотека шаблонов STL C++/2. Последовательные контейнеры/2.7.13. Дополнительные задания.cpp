// Дата сдачи: 2026-10-04

#include <forward_list>
#include <iostream>
#include <iterator>

int main() {
	std::forward_list<int> nums{};
	int n;
	while (std::cin >> n) {
		nums.push_front(n);
	}
	nums.reverse();
	auto it = nums.begin(), prev = it;
	++it;
	while (it != nums.end()) {
		if (*it < *prev) {
			it = nums.erase_after(prev);
		}
		else {
			prev = it;
			++it;
		}
	}
	for (auto &i : nums) {
		std::cout << i << ' ';
	}
	return 0;
}