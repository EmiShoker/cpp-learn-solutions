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
	int result = 0;
	int power = 1;
	for (auto &num : numbers) {
		result += num * power;
		power *= 2;
	}
	std::cout << result;

	return 0;
}