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
	int k = n / 2;
	std::sort(vec1.begin(), vec1.end());

	vec1.erase(vec1.begin(), vec1.begin() + k);

	if (!vec1.empty()) {
		std::copy(vec1.rbegin(), vec1.rend(), std::ostream_iterator<int>(std::cout, " "));
	}
	else {
		std::cout << -1 << std::endl;
	}


	return 0;
}