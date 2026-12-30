// Дата сдачи: 2026-07-15

#include <iostream>
#include <string>


int main() {
	std::string str;
	std::getline(std::cin, str);
	size_t pos = str.find(".");
	while (pos != std::string::npos) {
		str = str.replace(pos, 1, "[.]");
		pos = str.find(".", pos + 3);
	}
	std::cout << str << std::endl;
	return 0;
}