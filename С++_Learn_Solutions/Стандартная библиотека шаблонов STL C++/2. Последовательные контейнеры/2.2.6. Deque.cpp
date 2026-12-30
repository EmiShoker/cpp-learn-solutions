// Дата сдачи: 2026-09-29

#include <deque>
#include <iostream>
#include <string>

int main() {
	int n;
	std::cin >> n;

	std::deque<std::string> d_arr{};
	std::string name, type;

	for (int i = 0; i < n; i++) {
		std::cin >> name >> type;
		(type == "DOWN") ? d_arr.push_front(name) : d_arr.push_back(name);
	}

	for (auto &dec : d_arr) {
		std::cout << dec << std::endl;
	}
	return 0;
}