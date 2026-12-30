// Дата сдачи: 2026-10-02

#include <iostream>
#include <list>
#include <string>

int main() {
	std::list<std::string> lst;

	int M;
	std::cin >> M;
	auto it = lst.begin();
	for (int i = 0; i < M; i++) {
		std::string s;
		std::cin >> s;
		if (s == "visit") {
			std::cin >> s;
			lst.push_back(s);
			it = --lst.end();
		}
		else if (s == "back") {
			--it;
		}
		else if (s == "forward") {
			++it;
		}
		else if (s == "print") {
			if (!lst.empty()) {
				std::cout << *it << '\n';
			}
			else {
				std::cout << "empty" << std::endl;
			}
		}
	}

	return 0;
}