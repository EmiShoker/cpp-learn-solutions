// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::string input;
	std::string result_line;
	std::getline(std::cin, input);
	for (auto &c : input) {
		if (c != ' ') {
			result_line+=c;
		}
	}
	std::cout << result_line << std::endl;
	return 0;
}