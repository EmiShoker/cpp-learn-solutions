// Дата сдачи: 2026-10-04

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>
#include <string>

int main() {
	std::vector<int> arr{};
	std::string input;
	std::getline(std::cin, input);
	std::stringstream ss(input);
	int n;
	while (ss >> n) {
		arr.push_back(n);
	}

	for (auto curr = arr.begin() + 1; curr != arr.end() && curr != arr.end() - 1;) {
		if (*curr > *(curr - 1) && *curr > *(curr + 1)) {
			arr.erase(curr);
		}
		else {
			++curr;
		}
	}
	for (auto &ar : arr) {
		std::cout << ar << ' ';
	}
	return 0;
}