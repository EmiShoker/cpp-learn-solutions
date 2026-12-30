// Дата сдачи: 2026-10-03

#include <algorithm>
#include <forward_list>
#include <iostream>
#include <numeric>

int main() {
	std::forward_list<int> numbers1;
	std::forward_list<int> numbers2;
	unsigned int n, m;
	std::cin >> n;

	for (unsigned int i = 0; i < n; i++) {
		int num;
		std::cin >> num;
		numbers1.push_front(num);
	}
	numbers1.sort();

	std::cin >> m;

	for (unsigned int i = 0; i < m; i++) {
		int num;
		std::cin >> num;
		numbers2.push_front(num);
	}
	numbers2.sort();

	numbers2.merge(numbers1);
	for (auto &num : numbers2) {
		std::cout << num << ' ';
	}
	return 0;
}