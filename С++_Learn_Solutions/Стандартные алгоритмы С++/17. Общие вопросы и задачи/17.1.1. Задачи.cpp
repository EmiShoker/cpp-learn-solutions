// Дата сдачи: 2026-11-09

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	std::vector<int> vec{};
	std::vector<int> result{};

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		vec.push_back(a);
	}
	std::copy_if(vec.begin(), vec.end(), std::back_inserter(result), [](int a) {
		return a > 0;
	});
	if (!result.empty()) {
		std::for_each(result.begin(), result.end(), [](int a) {
			std::cout << a << " ";
		});
	}
	else {
		std::cout << -1 << '\n';
	}
	return 0;
}