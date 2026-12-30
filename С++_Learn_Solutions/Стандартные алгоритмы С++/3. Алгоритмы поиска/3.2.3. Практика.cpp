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
	auto mini = std::lower_bound(myset.begin(), myset.end(), num);
	auto maxi = std::upper_bound(myset.begin(), myset.end(), num);

	int mini_idx, maxi_idx;
	if (mini != myset.end() || maxi != myset.end()) {
		mini_idx = std::distance(myset.begin(), mini);
		maxi_idx = std::distance(myset.begin(), maxi);
	}
	else {
		mini_idx = -1;
		maxi_idx = -1;
	}
	std::cout << '[' << mini_idx << " ; " << maxi_idx << ']' << std::endl;
	return 0;
}