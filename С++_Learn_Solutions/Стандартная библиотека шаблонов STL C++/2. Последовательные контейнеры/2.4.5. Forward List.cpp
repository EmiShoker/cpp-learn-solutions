// Дата сдачи: 2026-10-02

#include <forward_list>
#include <iostream>
#include <numeric>

int main() {
	std::forward_list<int> numbers;
	unsigned int n;
	std::cin >> n;

	for (unsigned int i = 0; i < n; i++) {
		int num;
		std::cin >> num;
		numbers.push_front(num);
	}

	int m = (n % 2 == 0) ? n / 2 : n / 2 + 1;
	auto it = numbers.begin();
	for (int i = 1; i < m; i++) {
		++it;
	}
	std::cout << *it << std::endl;
	return 0;
}