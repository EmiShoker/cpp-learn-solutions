// Дата сдачи: 2026-11-01

#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

int main() {
	std::vector<int> v = {};

	std::string str;
	std::getline(std::cin, str);
	std::istringstream ss(str);

	int x;
	while (ss >> x) {
		v.push_back(x);
	}
	int v_size = v.size();
	int N = (v_size % 2 == 0) ? v_size / 2 : v_size / 2 + 1;

	auto it_chet = std::all_of(v.begin(), v.begin() + N, [](int i) {
		return i % 2 == 0;
	});
	auto it_nechet = std::all_of(v.begin() + N, v.end(), [](int i) {
		return i % 2 != 0;
	});


	bool if_sorted = std::is_sorted(v.begin(), v.begin() + N) && std::is_sorted(
		                 v.begin() + N, v.end());

	bool res = it_chet && it_nechet && if_sorted;


	std::cout << std::boolalpha << res << '\n';


	// for (auto &vline : v) {
	// 	std::cout << vline << ' ';
	// }
}