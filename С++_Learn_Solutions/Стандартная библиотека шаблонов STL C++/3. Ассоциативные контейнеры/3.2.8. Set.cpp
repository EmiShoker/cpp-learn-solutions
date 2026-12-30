// Дата сдачи: 2026-10-07

#include <algorithm>
#include <iostream>
#include <set>
#include <sstream>
#include <vector>

std::set<std::string> parse_words(std::string line) {
	std::set<std::string> words;
	std::stringstream ss(line);
	std::string word;
	while (std::getline(ss, word, ' ')) {
		words.insert(std::move(word));
	}
	return words;
}

int main() {
	std::string line1, line2;
	std::getline(std::cin, line1);
	std::getline(std::cin, line2);

	std::set<std::string> set_words1 = parse_words(line1);
	std::set<std::string> set_words2 = parse_words(line2);

	std::vector<std::string> result;

	std::set_symmetric_difference(set_words1.begin(), set_words1.end(), set_words2.begin(),
	                              set_words2.end(), std::back_inserter(result));


	if (result.empty()) {
		std::cout << "NO" << std::endl;
	}
	else {
		for (auto &slovo : result) {
			std::cout << slovo << ' ';
		}
	}
	return 0;
}