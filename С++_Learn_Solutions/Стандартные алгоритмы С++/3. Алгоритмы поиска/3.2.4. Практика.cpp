// Дата сдачи: 2026-10-31

#include <algorithm>
#include <iostream>
#include <set>
#include <sstream>

int main() {
	std::multiset<int> myset;

	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	int val;
	while (ss >> val) {
		myset.insert(val);
	}
	int num;
	std::cin >> num;

	auto it = std::lower_bound(myset.begin(), myset.end(), num);

	int idx;
	if (it != myset.end()) {
		idx = std::distance(myset.begin(), it);
	}
	else {
		idx = -1;
	}

	std::cout << idx << std::endl;
	return 0;
}