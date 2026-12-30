// Дата сдачи: 2026-06-18

#include <iostream>
#include <vector>


int main() {
	int n;
	std::cin >> n;
	std::vector<int> v(n);
	for (int i = 0; i < n; i++) { std::cin >> v[i]; }
	if (v.size() > 1) {
		auto ptr_first = &v[0];
		auto ptr_last = &v[v.size() - 1];

		int *temp = new int;
		*temp = *ptr_first;
		*ptr_first = *ptr_last;
		*ptr_last = *temp;
		delete[] temp;
	}
	for (auto num : v) { std::cout << num << ' '; }
}