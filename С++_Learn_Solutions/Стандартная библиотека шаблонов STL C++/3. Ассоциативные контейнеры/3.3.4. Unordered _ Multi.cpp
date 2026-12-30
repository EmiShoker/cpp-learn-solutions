// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>

int main() {
	std::set<std::string> set_player;

	int n, m;
	std::cin >> n;
	for (int i = 1; i <= n; i++) {
		std::string player;
		std::cin >> player;
		set_player.insert(player);
	}
	std::cin >> m;
	for (int i = 1; i <= m; i++) {
		std::string player;
		std::cin >> player;
		if (set_player.find(player) != set_player.end()) {
			set_player.erase(set_player.find(player));
		}
	}
	for (auto it = set_player.begin(); it != set_player.end(); it++) {
		std::cout << *it << std::endl;
	}
	return 0;
}