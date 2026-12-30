// Дата сдачи: 2026-06-15

#include <iostream>
#include <vector>


int main() {
	int n;
	std::cin >> n;
	std::vector<int> mas(n);
	for (int i = 0; i < n; i++) { std::cin >> mas[i]; }
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (mas[j] > mas[j + 1]) { std::swap(mas[j], mas[j + 1]); }
		}
	}
	if (n % 2 == 0) { std::cout << mas[n / 2 - 1] << " " << mas[n / 2] << std::endl; }
	else std::cout << mas[n / 2] << std::endl;
}