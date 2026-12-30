// Дата сдачи: 2026-06-18

#include <iostream>
#include <vector>


int main() {
	int n;
	std::cin >> n;
	std::vector<int> v(n);
	for (int i = 0; i < n; i++) { std::cin >> v[i]; }
	int n2 = n;
	n2 % 2 == 0 ? n2 : --n2;
	int *temp = new int;
	for (int i = 0; i < n2; i += 2) {
		auto ptr_first = &v[i];
		auto ptr_second = &v[i + 1];


		*temp = *ptr_first;
		*ptr_first = *ptr_second;
		*ptr_second = *temp;
	}

	delete[] temp;
	for (auto num : v) { std::cout << num << ' '; }
}