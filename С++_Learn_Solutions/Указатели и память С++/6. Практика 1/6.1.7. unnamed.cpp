// Дата сдачи: 2026-06-18

#include <iostream>
#include <vector>


int main() {
	std::vector<int> mas;
	std::vector<int> res;
	int n;
	while (std::cin >> n && n != 0) { mas.push_back(n); }


	for (int i = 0; i < mas.size() / 2; i++) { res.push_back(mas[i] + mas[mas.size() - 1 - i]); }
	if (mas.size() % 2 != 0) { res.push_back(mas[mas.size() / 2]); }

	for (int re : res) { std::cout << re << " "; }
}