// Дата сдачи: 2026-10-02

#include <iostream>
#include <list>
#include <string>

int main() {
	std::list<std::string> lst;

	int N, M;
	std::cin >> N;
	for (int i = 0; i < N; i++) {
		std::string s;
		std::cin >> s;
		lst.push_back(s);
	}
	std::cin >> M;
	for (int i = 0; i < M; i++) {
		std::string s;
		std::cin >> s;
		if (s == "urgent") {
			std::cin >> s;
			lst.push_front(s);
		}
		else if (s == "complete") {
			if (!lst.empty()) {
				lst.pop_front();
			}
		}
	}
	if (lst.empty()) {
		std::cout << "empty" << std::endl;
	}
	else {
		for (auto &s : lst) {
			std::cout << s << ' ';
		}
	}

	return 0;
}