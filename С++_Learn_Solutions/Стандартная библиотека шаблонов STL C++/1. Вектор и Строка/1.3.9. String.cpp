// Дата сдачи: 2026-07-15

#include <iostream>
#include <string>
#include <sstream>

int main() {
	std::string str;
	std::getline(std::cin, str);
	int sum = 0;
	for (int i = 0; i < str.length()-1; i++) {
		sum += abs(str[i] - str[i+1]);
	} 
	std::cout << sum << std::endl;
	return 0;
}