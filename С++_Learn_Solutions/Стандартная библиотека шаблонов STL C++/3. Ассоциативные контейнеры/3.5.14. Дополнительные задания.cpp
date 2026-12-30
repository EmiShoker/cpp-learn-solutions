// Дата сдачи: 2026-10-09

#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>

int main() {
	std::map<int, std::set<std::string> > maped;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string s;
		int id;
		std::cin >> id >> s;
		maped[id].insert(s);
	}
	std::map<int, int> key_counts;
	for (const auto &pair : maped) {
		key_counts.emplace(pair.first, pair.second.size());
	}

	int max_count = 0;
	for (const auto &pair : key_counts) {
		if (pair.second > max_count) {
			max_count = pair.second;
		}
	}

	for (auto &[key, value] : key_counts) {
		if (value == max_count) {
			std::cout << key << '\n';
		}
	}
	return 0;
}