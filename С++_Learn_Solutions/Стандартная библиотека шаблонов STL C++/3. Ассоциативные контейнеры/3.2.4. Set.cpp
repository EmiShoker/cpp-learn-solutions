// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>

int main() {
	std::set<std::string> set_first;
	std::set<std::string> set_second;

	int n, m;
	std::cin >> n >> m;
	for (int i = 0; i < n; i++) {
		std::string s;
		std::cin >> s;
		set_first.insert(s);
	}
	for (int i = 0; i < m; i++) {
		std::string s;
		std::cin >> s;
		set_second.insert(s);
	}
	std::set<std::string> set_result;
	std::set_intersection(set_first.begin(), set_first.end(), set_second.begin(), set_second.end(),
	                      std::inserter(set_result, set_result.begin()));
	if (set_result.empty()) {
		std::cout << "Нет общих интересов\n";
	}
	else {
		for (auto &setr : set_result) {
			std::cout << setr << "\n";
		}
	}
	return 0;
}