// Дата сдачи: 2026-10-02

#include <iostream>
#include <list>
#include <string>

int main() {
	std::list<std::string> lst;

	int M;
	std::cin >> M;
	for (int i = 0; i < M; i++) {
		std::string s;
		std::cin >> s;
		if (s == "call") {
			std::cin >> s;
			lst.push_back(s);
		}
		else if (s == "cancel") {
			if (!lst.empty()) {
				lst.pop_back();
			}
		}
		else if (s == "print") {
			if (!lst.empty()) {
				for (auto &s : lst) {
					std::cout << s << ' ';
				}
				std::cout << '\n';
			}
			else {
				std::cout << "empty" << std::endl;
			}
		}
	}

	return 0;
}