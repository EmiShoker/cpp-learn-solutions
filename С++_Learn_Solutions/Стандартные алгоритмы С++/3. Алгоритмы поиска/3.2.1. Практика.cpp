// Дата сдачи: 2026-10-30

#include <algorithm>
#include <iostream>
#include <string>

int main()
{
    std::string str;
    std::getline(std::cin, str);

    char c;
    std::cin >> c;

	if (std::find(str.begin(), str.end(), c) != str.end()) {
		std::cout << "true" << std::endl;
	}
	else {
		std::cout << "false" << std::endl;
	}
	return 0;
}