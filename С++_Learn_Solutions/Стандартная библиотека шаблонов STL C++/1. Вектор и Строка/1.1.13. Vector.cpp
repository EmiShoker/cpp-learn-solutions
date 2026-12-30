// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main() {
	int n;
	std::cin >> n;
	std::vector<int> v1;
	v1.reserve(n);
	int temp;
	for (int i = 0; i < n; i++) {
		std::cin >> temp;
		v1.push_back(temp);
	}

	int k=0;

	for (int i = 0; i < n; i++) { for (int j = i + 1; j < n; j++) { if (v1[i] == v1[j]) { k++; } } }
	std::cout << k << std::endl;
	return 0;
}