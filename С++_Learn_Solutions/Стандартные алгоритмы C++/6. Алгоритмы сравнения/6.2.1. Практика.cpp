// Дата сдачи: 2026-11-02

#include <algorithm>
#include <iostream>
#include <string>


int main() {
	std::string str1;
	std::string str2;

	std::cin >> str1 >> str2;

	bool res = !std::lexicographical_compare(str1.begin(), str1.end(), str2.begin(), str2.end());

	std::cout << std::boolalpha << res << std::endl;
}