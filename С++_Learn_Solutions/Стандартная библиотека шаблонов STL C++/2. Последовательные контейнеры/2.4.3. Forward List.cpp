// Дата сдачи: 2026-10-02

#include <forward_list>
#include <iostream>

int main() {
	std::forward_list<int> numbers;
	unsigned int n;
	std::cin >> n;

	for (unsigned int i = 0; i < n; i++) {
		int num;
		std::cin >> num;
		numbers.push_front(num);
	}
	for (auto &i : numbers) {
		std::cout << i << ' ';
	}
	return 0;
}