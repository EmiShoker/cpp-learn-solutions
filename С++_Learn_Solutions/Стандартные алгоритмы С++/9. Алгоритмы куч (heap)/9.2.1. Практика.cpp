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

	std::make_heap(v.begin(), v.end());

	int q;
	std::cin >> q;
	while (q--) {
		std::string oper;
		std::cin >> oper;
		if (oper == "pop") {
			std::pop_heap(v.begin(), v.end());
			std::cout << v.back() << ' ';
			v.pop_back();
		}
		if (oper == "push") {
			int a;
			std::cin >> a;
			v.push_back(a);
			std::push_heap(v.begin(), v.end());
		}
	}
	std::cout << std::endl;
	std::sort(v.begin(), v.end(), std::less<>());
	for (int i = 0; i < v.size(); i++) {
		std::cout << v[i] << ' ';
	}
	return 0;
}