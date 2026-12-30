// Дата сдачи: 2026-11-02

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

int main() {
	std::vector<int> v = {};

	int n;
	std::cin >> n;
	int i;
	while (std::cin >> i) {
		v.push_back(i);
	}

	std::vector<int> res = {};

	std::copy_if(v.begin(), v.end(), std::back_inserter(res), [&n](int i) {
		return (i != n);
	});
    
	for (auto &r : res) {
		std::cout << r << ' ';
	}
}