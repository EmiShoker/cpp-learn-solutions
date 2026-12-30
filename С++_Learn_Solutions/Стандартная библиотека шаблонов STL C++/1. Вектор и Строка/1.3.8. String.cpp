// Дата сдачи: 2026-07-14

#include <iostream>
#include <string>
#include <sstream>

int main() {
	std::string str;
	std::getline(std::cin, str);
	std::string lastWord;

	std::istringstream iss(str);

	while (iss >> lastWord) {}

	std::cout << lastWord.size() << std::endl;
	return 0;
}