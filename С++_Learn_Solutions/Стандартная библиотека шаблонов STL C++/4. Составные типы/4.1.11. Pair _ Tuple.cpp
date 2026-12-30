// Дата сдачи: 2026-10-10

#include <algorithm>
#include <iostream>
#include <vector>
#include <tuple>

struct Player {
	int id;
	int rating;
	int age;
};

int main() {
	std::vector<Player> cords;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int id;
		int rating;
		int age;
		std::cin >> id >> rating >> age;
		cords.push_back(Player{id, rating, age});
	}

	std::sort(cords.begin(), cords.end(), [](const Player &p1, const Player &p2) {
		if (p1.rating != p2.rating) {
			return p1.rating > p2.rating;
		}
		if (p1.age != p2.age) {
			return p1.age < p2.age;
		}
		return p1.id < p2.id;
	});

	for (auto &cord : cords) {
		std::cout << cord.id << " " << cord.rating << " " << cord.age << '\n';
	}
	return 0;
}