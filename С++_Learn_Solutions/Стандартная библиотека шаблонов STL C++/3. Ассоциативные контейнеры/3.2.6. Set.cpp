// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>

int main() {
	std::set<int> set_player;

	int n;
	std::cin >> n;
	while (n != 0) {
		if (!set_player.contains(n)) {
			set_player.insert(n);
			std::cout << "NO" << "\n";
		}
		else {
			std::cout << "YES" << "\n";
		}
		std::cin >> n;
	}
	return 0;
}