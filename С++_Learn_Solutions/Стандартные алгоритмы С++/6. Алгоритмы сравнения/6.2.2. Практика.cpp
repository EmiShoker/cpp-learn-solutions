// Дата сдачи: 2026-11-02

#include <algorithm>
#include <iostream>
#include <string>


int main() {
	std::string str1;

	std::cin >> str1;

	std::string str2(str1.size(), '\0');

	std::partial_sort_copy(str1.begin(), str1.end(), str2.begin(), str2.end());

	bool res = std::is_permutation(str1.begin(), str1.end(), str2.begin(), str2.end());

	std::cout << std::boolalpha << res << std::endl;
}