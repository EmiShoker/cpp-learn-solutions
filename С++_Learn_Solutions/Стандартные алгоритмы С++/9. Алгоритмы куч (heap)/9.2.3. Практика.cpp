// Дата сдачи: 2026-11-05

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
	int n;
	std::cin >> n;

	std::vector<int> v1;
	v1.reserve(n);

	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		v1.push_back(a);
	}

	int m;
	std::cin >> m;

	for (int i = 0; i < m; i++) {
		int a;
		std::cin >> a;
		v1.push_back(a);
	}

	int x;
	std::cin >> x;
	v1.push_back(x);

	std::make_heap(v1.begin(), v1.end());

	int k;
	std::cin >> k;

	while (k-- > 0) {
		std::pop_heap(v1.begin(), v1.end());
		std::cout << v1.back() << ' ';
		v1.pop_back();
	}
	std::cout << std::endl;
	std::sort(v1.begin(), v1.end());
	for (int &i : v1) {
		std::cout << i << ' ';
	}
	return 0;
}