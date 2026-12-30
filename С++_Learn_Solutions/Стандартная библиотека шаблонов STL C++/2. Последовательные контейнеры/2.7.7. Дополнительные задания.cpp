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
	int K;
	std::cin >> K;
	for (int i = 0; i <= static_cast<int>(arr.size()) - K; i++) {
		auto max_it = std::max_element(arr.begin() + i, arr.begin() + i + K);
		std::cout << *max_it << " ";
	}
	return 0;
}