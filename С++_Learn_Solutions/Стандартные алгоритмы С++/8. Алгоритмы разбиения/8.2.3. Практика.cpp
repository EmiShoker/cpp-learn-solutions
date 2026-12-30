// Дата сдачи: 2026-11-04

#include <algorithm>
#include <iostream>
#include <sstream>
#include <vector>

int main() {
	std::vector<std::string> words{};

	int n;
	std::cin >> n;

	std::cin.ignore();
	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	std::string word;
	while (std::getline(ss, word, ' ')) {
		words.push_back(word);
	}

	std::stable_partition(words.begin(), words.end(), [n](std::string &a) {
		return a.length() < n;
	});


	for (auto &word : words) {
		std::cout << word << ' ';
	}
	return 0;
}