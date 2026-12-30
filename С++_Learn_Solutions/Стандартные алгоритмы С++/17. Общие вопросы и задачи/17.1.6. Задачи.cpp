// Дата сдачи: 2026-11-09

#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
	std::vector<int> vec1{};
	std::vector<int> vec2{};

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		vec1.push_back(a);
	}
	// int m;
	// std::cin >> m;
	// for (int i = 0; i < m; i++) {
	// 	int a;
	// 	std::cin >> a;
	// 	vec2.push_back(a);
	// }
	// std::vector<int> vec_result{};

	auto it = std::adjacent_find(vec1.begin(), vec1.end());

	if (it != vec1.end()) {
		std::cout << "YES" << std::endl;
	}
	else {
		std::cout << "NO" << std::endl;
	}


	return 0;
}