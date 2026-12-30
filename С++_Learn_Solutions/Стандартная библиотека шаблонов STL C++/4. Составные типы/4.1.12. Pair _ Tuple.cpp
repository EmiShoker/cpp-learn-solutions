// Дата сдачи: 2026-10-10

#include <algorithm>
#include <iostream>
#include <vector>
#include <string>
#include <tuple>

struct Air {
	std::string time;
	std::string name;
	int num;
};

int main() {
	std::vector<Air> cords;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string time;
		std::string name;
		int num;
		std::cin >> time >> name >> num;
		cords.push_back(Air{time, name, num});
	}

	std::sort(cords.begin(), cords.end(), [](const Air &p1, const Air &p2) {
		return std::tuple(p1.time, p1.name, p1.num) < std::tuple(p2.time, p2.name, p2.num);
	});

	for (auto &cord : cords) {
		std::cout << cord.time << " " << cord.name << " " << cord.num << '\n';
	}
	return 0;
}