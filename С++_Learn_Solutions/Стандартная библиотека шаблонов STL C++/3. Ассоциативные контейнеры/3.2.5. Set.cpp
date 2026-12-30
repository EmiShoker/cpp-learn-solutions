// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>

int main() {
	std::set<int> set_player;

	int n, m;
	std::cin >> n >> m;
	for (int i = 1; i <= m; i++) {
		int player;
		std::cin >> player;
		set_player.insert(player);
	}

	if (n == m) {
		std::cout << "Все номера найдены!\n";
	}
	else {
		for (int i = 1; i <= n; i++) {
			if (!set_player.contains(i)) {
				std::cout << i << '\n';
			}
		}
	}
	return 0;
}