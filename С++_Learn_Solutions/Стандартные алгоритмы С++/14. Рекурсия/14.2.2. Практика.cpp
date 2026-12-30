// Дата сдачи: 2026-11-07

#include <iostream>

void hanoi(int x, char from = 'A', char to = 'C', char via = 'B') {
	if (x == 0) {
		return;
	}
	hanoi(x - 1, from, via, to);
	std::cout << "Move disk " << x << " from " << from << " to " << to << std::endl;
	hanoi(x - 1, via, to, from);
}

int main() {
	int a;
	std::cin >> a;

	hanoi(a);
	return 0;
}