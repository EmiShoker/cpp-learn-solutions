// Дата сдачи: 2026-11-01

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

using Student = struct {
	int id;
	int balls;
};

int main() {
	std::vector<Student> v = {};

	int n;
	std::cin >> n;

	while (n--) {
		int id, ball;
		std::cin >> id >> ball;

		v.emplace_back(id, ball);
	}

	std::sort(v.begin(), v.end(), [](const Student &a, const Student &b) {
		if (a.balls != b.balls) {
			return a.balls > b.balls;
		}
		return a.id < b.id;
	});
	for (auto &vline : v) {
		std::cout << vline.id << ' ' << vline.balls << '\n';
	}
}