// Дата сдачи: 2026-11-01

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

int main() {
	std::vector<int> v = {};
	std::vector<int> v_delim = {};
	std::vector<int> v_nedelim = {};

	std::string str;
	std::getline(std::cin, str);
	std::istringstream ss(str);

	int x;
	while (ss >> x) {
		if (x % 2 == 0) {
			v_delim.push_back(x);
		}
		else {
			v_nedelim.push_back(x);
		}
	}
	std::sort(v_delim.begin(), v_delim.end());
	std::sort(v_nedelim.begin(), v_nedelim.end());
	std::vector<int> v_res = (v_delim);
	std::copy(v_nedelim.begin(), v_nedelim.end(), std::back_inserter(v_res));

	for (auto &vline : v_res) {
		std::cout << vline << ' ';
	}
}