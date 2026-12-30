// Дата сдачи: 2026-10-09

#include <algorithm>
#include <iostream>
#include <map>
#include <set>

struct Card {
	std::string name;
	int value;
};

int main() {
	std::map<std::map<std::string, int>, int> cards1;
	std::map<std::map<std::string, int>, int> cards2;

	int m, n;
	std::cin >> m;
	for (int i = 0; i < m; i++) {
		std::string name;
		int value;
		std::cin >> name >> value;
		std::map<std::string, int> card;
		card[name] = value;
		cards1[card]++;
	}
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string name;
		int value;
		std::cin >> name >> value;
		std::map<std::string, int> card;
		card[name] = value;
		cards2[card]++;
	}
	std::set<std::map<std::string, int> > set_to_inter1;
	for (auto it = cards1.begin(); it != cards1.end(); it++) {
		auto curr = *it;
		if (curr.second >= 2) {
			set_to_inter1.emplace(curr.first);
		}
	}
	std::set<std::map<std::string, int> > set_to_inter2;
	for (auto it = cards2.begin(); it != cards2.end(); it++) {
		auto curr = *it;
		if (curr.second >= 2) {
			set_to_inter2.emplace(curr.first);
		}
	}

	std::set<std::map<std::string, int> > res;
	std::set_intersection(set_to_inter1.begin(), set_to_inter1.end(), set_to_inter2.begin(),
	                      set_to_inter2.end(),
	                      std::inserter(res, res.begin()));
	for (auto &value : res) {
		for (auto &pair : value) {
			std::cout << pair.first << " " << pair.second << std::endl;
		}
	}
	return 0;
}