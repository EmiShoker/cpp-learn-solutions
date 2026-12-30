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
	numbers2 = numbers1;
	numbers2.reverse();
	auto it1 = numbers1.begin();
	auto it2 = numbers2.begin();
	bool flag = true;
	while (it1 != numbers1.end()) {
		if (*it1 != *it2) {
			flag = false;
			break;
		}
		it1++;
		it2++;
	}
	std::cout << (flag ? "YES" : "NO") << std::endl;
	return 0;
}