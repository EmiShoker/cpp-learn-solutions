// Дата сдачи: 2026-10-08

#include <iostream>
#include <set>

int main() {
	std::set<int> nums;
	int m;
	while (std::cin >> m) {
		nums.insert(m);
	}
	std::cout << nums.size() << std::endl;
	return 0;
}