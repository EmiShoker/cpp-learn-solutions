// Дата сдачи: 2026-10-07

#include <iostream>
#include <map>
#include <set>
#include <sstream>
#include <vector>

int main() {
	std::multiset<std::string> words;
	std::map<std::string, int> counts;
	std::vector<std::string> lines;

	std::string line;

	std::getline(std::cin, line);
	std::stringstream ss(line);
	std::string word;

	while (std::getline(ss, word, ' ')) {
		if (words.find(word) == words.end()) {
			words.insert(word);
			lines.push_back(word);
		}
		counts[word]++;
	}
	for (auto &slovo : lines) {
		std::cout << slovo << ' ' << counts[slovo] << '\n';
	}
	return 0;
}