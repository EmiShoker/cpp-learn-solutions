// Дата сдачи: 2026-10-31

#include <algorithm>
#include <iostream>
#include <set>
#include <sstream>
#include <vector>

int main() {
	std::vector<int> myset;

	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	int val;
	while (ss >> val) {
		myset.push_back(val);
	}

	bool res = std::none_of(myset.begin(), myset.end(), [](int val) {
		return val % 3 == 0;
	});
	std::cout << std::boolalpha << res << std::endl;
	return 0;
}