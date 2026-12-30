// Дата сдачи: 2026-10-10

#include <algorithm>
#include <iostream>
#include <vector>


int main() {
	std::vector<std::pair<std::string, int> > para;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string name;
		int score;
		std::cin >> name >> score;
		para.emplace_back(name, score);
	}

	std::sort(para.begin(), para.end(), [](auto &p1, auto &p2) {
		if (p1.second != p2.second) {
			return p1.second > p2.second;
		}
		return p1.first < p2.first;
	});

	for (auto &[key, value] : para) {
		std::cout << key << " " << value << '\n';
	}
	return 0;
}