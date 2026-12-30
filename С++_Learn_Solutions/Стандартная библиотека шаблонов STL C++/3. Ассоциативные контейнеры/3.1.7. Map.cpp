// Дата сдачи: 2026-10-05

#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

int main() {
	std::map<int, std::vector<std::string> > map;

	int N;
	std::cin >> N;
	for (int i = 0; i < N; i++) {
		std::string str;
		unsigned n;
		std::cin >> str >> n;
		if (std::find(map[n].begin(), map[n].end(), str) == map[n].end()) {
			map[n].push_back(str);
		}
	}
	for (auto &[key, value] : map) {
		std::cout << key << " ";
		for (auto &str : value) {
			std::cout << str << ' ';
		}
		std::cout << '\n';
	}
	return 0;
}