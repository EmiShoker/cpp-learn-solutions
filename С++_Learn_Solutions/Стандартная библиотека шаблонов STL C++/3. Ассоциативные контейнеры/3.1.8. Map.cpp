// Дата сдачи: 2026-10-06

#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

int main() {
	std::map<std::string, int> wordmap;

	int m, n;
	std::cin >> m >> n;
	for (int i = 0; i < m; i++) {
		std::string str;
		std::cin >> str;
		for (int j = 0; j <= str.size() - n; j++) {
			std::string sub_str = str.substr(j, n);
			wordmap[sub_str]++;
		}
	}
	std::vector<std::pair<std::string, int> > sorted_by_nums_words(wordmap.begin(), wordmap.end());
	std::sort(sorted_by_nums_words.begin(), sorted_by_nums_words.end(),
	          [](const auto &pair1, const auto &pair2) {
		          return pair1.second > pair2.second;
	          });
	for (auto &[key, value] : sorted_by_nums_words) {
		std::cout << key << " " << value << std::endl;
	}
	return 0;
}