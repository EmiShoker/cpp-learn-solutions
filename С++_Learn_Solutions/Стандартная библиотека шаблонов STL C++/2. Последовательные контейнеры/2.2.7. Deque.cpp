// Дата сдачи: 2026-09-30

#include <deque>
#include <iostream>
#include <string>

int main() {
	int n;
	std::cin >> n;

	std::deque<std::string> d_arr{};
	std::string name, type;

	for (int i = 0; i < n; i++) {
		std::cin >> name;
		if (name != "INSPECTOR") {
			std::cin >> type;
			if (type == "SCIENTIST") {
				d_arr.push_front(name);
			}
			else if (type == "TESTSUBJECT") {
				d_arr.push_back(name);
			}
		}
		else {
			for (int j = 0; j < 3; j++) {
				if (!d_arr.empty()) {
					auto name_left = d_arr.front();
					d_arr.pop_front();
					std::cout << name_left << std::endl;
				}
				else break;
			}
		}
	}

	for (auto &dec : d_arr) {
		std::cout << dec << std::endl;
	}
	return 0;
}