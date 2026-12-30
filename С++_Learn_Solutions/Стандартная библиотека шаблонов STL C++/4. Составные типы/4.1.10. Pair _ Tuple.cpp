// Дата сдачи: 2026-10-10

#include <algorithm>
#include <iostream>
#include <vector>
#include <tuple>

struct Mapin {
	int x, y;
	int value;
};

int main() {
	std::vector<Mapin> cords;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int x, y;
		int value;
		std::cin >> x >> y >> value;
		cords.push_back(Mapin{x, y, value});
	}

	std::sort(cords.begin(), cords.end(), [](const Mapin &p1, const Mapin &p2) {
		if (p1.y != p2.y) {
			return p1.y < p2.y;
		}
		return p1.value > p2.value;
	});

	for (auto &cord : cords) {
		std::cout << cord.x << " " << cord.y << " " << cord.value << '\n';
	}
	return 0;
}