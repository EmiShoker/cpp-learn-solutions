// Дата сдачи: 2026-11-05

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	int m;
	std::cin >> m;

	std::vector<int> v;
	v.reserve(m);

	for (int i = 0; i < m; i++) {
		int a;
		std::cin >> a;
		v.push_back(a);
	}

	int k;
	std::cin >> k;

	if (std::is_heap(v.begin(), v.end())) {
		std::cout << "YES" << '\n';
		std::cout << -1 << '\n';
	}
	else {
		std::cout << "NO" << '\n';
		auto it = std::is_heap_until(v.begin(), v.end());
		std::cout << std::distance(v.begin(), it) << '\n';
		std::make_heap(v.begin(), v.end());
	}
	while (k-- > 0) {
		std::pop_heap(v.begin(), v.end());
		std::cout << v.back() << ' ';
		v.pop_back();
	}
	std::cout << std::endl;
	std::sort(v.begin(), v.end());
	for (int &i : v) {
		std::cout << i << ' ';
	}
	return 0;
}