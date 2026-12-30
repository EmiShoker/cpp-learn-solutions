// Дата сдачи: 2026-10-07

#include <iostream>
#include <set>

int main() {
	std::set<std::string> set_arr;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string s;
		std::cin >> s;
		set_arr.insert(s);
	}
	for (auto &s : set_arr) {
		std::cout << s << std::endl;
	}
	return 0;
}