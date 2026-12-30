// Дата сдачи: 2026-09-30

#include <deque>
#include <iostream>
#include <string>

int main() {
	int n, M;
	std::cin >> n;

	std::deque<std::string> d_arr{};
	std::string name, type;

	for (int i = 0; i < n; i++) {
		std::cin >> name >> type;
		(type == "top") ? d_arr.push_front(name) : d_arr.push_back(name);
	}
	std::cin >> M;
	for (int i = 0; i < M; i++) {
		int number;
		std::cin >> number;
		std::cout << d_arr[number -1]<< std::endl;
	}
	return 0;
}