// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

int main() {
	std::set<char> set_bukvs;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string s;

		std::cin >> s;
		if (i == 0) {
			for (int j = 0; j < s.length(); j++) {
				set_bukvs.insert(s[j]);
			}
		}
		else {
			std::vector<char> charsToDelete;
			for (auto &c : set_bukvs) {
				if (s.find(c) == std::string::npos) {
					charsToDelete.push_back(c);
				}
			}
			for (auto &c : charsToDelete) {
				set_bukvs.erase(c);
			}
		}
	}
	if (set_bukvs.empty()) {
		std::cout << "NO\n";
	}
	else {
		for (auto &i : set_bukvs) {
			std::cout << i;
		}
	}

	return 0;
}