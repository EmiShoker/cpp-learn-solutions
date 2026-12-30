// Дата сдачи: 2026-10-03

#include <algorithm>
#include <forward_list>
#include <iostream>
#include <numeric>

int main() {
	std::forward_list<int> numbers1;
	unsigned int n, m;
	std::cin >> n;

	for (unsigned int i = 0; i < n; i++) {
		int num;
		std::cin >> num;
		numbers1.push_front(num);
	}
	numbers1.reverse();
	std::cin >> m;
	numbers1.remove(m);
	if (numbers1.empty()) {
		std::cout << "EMPTY" << std::endl;
	}
	else {
		for (auto nums : numbers1) {
			std::cout << nums << ' ';
		}
	}
	return 0;
}