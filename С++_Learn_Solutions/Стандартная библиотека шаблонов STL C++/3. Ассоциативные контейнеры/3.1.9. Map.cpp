// Дата сдачи: 2026-10-06

#include <iostream>
#include <map>
#include <sstream>

int main() {
	std::map<std::string, int> word_count;
	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	std::string word;

	while (std::getline(ss, word, ',')) {
		if (!word.empty()) {
			word_count[word]++;
		}
	}

	std::string most_word;
	int max_word = 0;
	for (auto &[key, word] : word_count) {
		if (word > max_word) {
			max_word = word;
			most_word = key;
		}
	}
	std::cout << most_word << std::endl;
	return 0;
}