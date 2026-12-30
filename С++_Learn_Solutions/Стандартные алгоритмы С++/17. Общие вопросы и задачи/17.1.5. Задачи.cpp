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
	int m;
	std::cin >> m;
	for (int i = 0; i < m; i++) {
		int a;
		std::cin >> a;
		vec2.push_back(a);
	}
	std::vector<int> vec_result{};

	std::set_difference(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(),
	                    std::back_inserter(vec_result));

	if (!vec_result.empty()) {
		std::copy(vec_result.begin(), vec_result.end(), std::ostream_iterator<int>(std::cout, " "));
	}
	else {
		std::cout << -1 << std::endl;
	}


	return 0;
}