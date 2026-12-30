// Дата сдачи: 2026-10-08

#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

int main() {
	std::map<std::string, int> vote;

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::string player;
		std::cin >> player;
		vote[player]++;
	}
	std::vector<std::pair<std::string, int> > sorted_vote(vote.begin(), vote.end());

	std::sort(sorted_vote.begin(), sorted_vote.end(), [](auto &v1, auto &v2) {
		return v1.second > v2.second;
	});
	for (auto &v : sorted_vote) {
		std::cout << v.first << " " << v.second << std::endl;
	}
	return 0;
}