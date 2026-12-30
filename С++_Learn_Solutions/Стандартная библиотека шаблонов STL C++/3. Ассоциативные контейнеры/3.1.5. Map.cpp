// Дата сдачи: 2026-10-05

#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <cctype>
#include <utility>
#include <vector>

int main() {
	std::map<std::string, int> words;
	std::string word;
	while (std::cin >> word) {
		std::string temp_word = word;
		std::transform(temp_word.begin(), temp_word.end(), temp_word.begin(), [](unsigned char c) {
			return std::tolower(c);
		});
		temp_word.erase(std::remove_if(temp_word.begin(), temp_word.end(), [](unsigned char c) {
			return !isalpha(c);
		}), temp_word.end());
		words[temp_word]++;
	}

	std::vector<std::pair<std::string, int> > sorted_words(words.begin(), words.end());
	std::sort(sorted_words.begin(), sorted_words.end(), [](auto &pair1, auto &pair2) {
		return pair1.second > pair2.second;
	});
	for (auto &[key, value] : sorted_words) {
		std::cout << key << ": " << value << std::endl;
	}
	return 0;
}