// Дата сдачи: 2026-10-30

#include <iostream>
#include <set>
#include <sstream>
#include <vector>

template<typename T, typename ForwardIt>
int binary_search(ForwardIt first, ForwardIt last, T &value) {
	if (first == last) {
		return -1;
	}
	ForwardIt InitialFirst = first;
	while (first != last) {
		ForwardIt middle = first;
		std::advance(middle, std::distance(first, last) / 2);

		if (*middle == value) {
			return std::distance(InitialFirst, middle);
		}
		if (*middle < value) {
			first = ++middle;
		}
		else {
			last = middle;
		}
	}
	return -1;
}

int main() {
	std::vector<int> myset;
	std::string line;

	std::getline(std::cin, line);

	std::stringstream ss(line);
	int number;
	while (ss >> number) {
		myset.push_back(number);
	}

	int srav;
	std::cin >> srav;

	std::cout << binary_search(myset.begin(), myset.end(), srav);
	return 0;
}