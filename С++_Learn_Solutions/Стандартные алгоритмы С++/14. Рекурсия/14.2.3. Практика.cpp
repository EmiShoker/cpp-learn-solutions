// Дата сдачи: 2026-11-07

#include <iostream>

void hanoi(int x) {
	int a;
	if (std::cin >> a) {
		hanoi(a);
	}
	std::cout << x << ' ';
}

int main() {
	int a;
	std::cin >> a;

	hanoi(a);
	return 0;
}