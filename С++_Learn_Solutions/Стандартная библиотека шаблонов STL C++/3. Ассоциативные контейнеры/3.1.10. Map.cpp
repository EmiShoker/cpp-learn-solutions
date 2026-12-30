// Дата сдачи: 2026-10-06

#include <iostream>
#include <map>
#include <sstream>

int main() {
	std::map<std::string, int> word_count;
	std::string str;
	std::getline(std::cin, str);

	std::stringstream ss(str);
	std::string wordInStr, wordsInWord;

	while (std::getline(ss, wordInStr, ' ')) {
		std::stringstream ws(wordInStr);
		while (std::getline(ws, wordsInWord, '-')) {
			std::istringstream iss(wordsInWord);
			int value = 0;
			if (iss >> value) {
				word_count.emplace(wordInStr, value);
			}
		}
	}

	for (auto &[key, word] : word_count) {
		std::cout << key << " ";
	}
	return 0;
}