// Дата сдачи: 2026-10-31

#include <algorithm>
#include <iostream>
#include <set>
#include <sstream>
#include <vector>

template<typename Iterator, typename UnaryPredicate>
bool my_none_of(Iterator first, Iterator last, UnaryPredicate pred) {
	Iterator it = first;
	while (it != last) {
		if (pred(*it)) {
			return false;
		}
		++it;
	}
	return true;
}

int main() {
	std::vector<int> myset;

	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	int val;
	while (ss >> val) {
		myset.push_back(val);
	}

	auto [mini, maxi] = std::minmax_element(myset.begin(), myset.end());
    std::cout << *mini << ' ' << *maxi << '\n';
	return 0;
}