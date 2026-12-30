// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main() {
	int n;
	std::cin >> n;
	std::vector<int> v1;
	std::vector<int> v2;
	v1.reserve(n);
	v2.reserve(n);
	for (int i = 0; i < n; i++) {
		v1.push_back(i);
		v2.push_back(i);
	}
	for (int i = 0; i < n; i++) { std::cout << v1[i] + v2[i] << " "; }
	return 0;
}