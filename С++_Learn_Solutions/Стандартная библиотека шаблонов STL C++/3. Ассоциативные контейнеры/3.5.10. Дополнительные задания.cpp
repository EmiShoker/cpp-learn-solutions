// Дата сдачи: 2026-10-09

#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <sstream>


int main() {
	std::set<int> nums1;
	std::set<int> nums2;

	std::string line;
	if (std::getline(std::cin, line)) {
		std::stringstream ss(line);
		int num;
		while (ss >> num) {
			nums1.insert(num);
		}
	}
	if (std::getline(std::cin, line)) {
		std::stringstream ss(line);
		int num;
		while (ss >> num) {
			nums2.insert(num);
		}
	}
	std::set<int> res;
	std::set_intersection(nums1.begin(), nums1.end(), nums2.begin(), nums2.end(),
	                      std::inserter(res, res.begin()));
	for (auto it = res.begin(); it != res.end(); it++) {
		std::cout << *it << " ";
	}
	return 0;
}