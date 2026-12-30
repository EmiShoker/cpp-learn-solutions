// Дата сдачи: 2026-11-07

#include <iostream>

void Fibbonachi(int x, int a = 1, int b = 1) {
	if (x <= 0) {
		return;
	}
	std::cout << a;
	if (x > 1) {
		std::cout << ' ';
	}
	Fibbonachi(x - 1, b, a + b);
}


int main() {
	int a;
	std::cin >> a;

	Fibbonachi(a);
	return 0;
}