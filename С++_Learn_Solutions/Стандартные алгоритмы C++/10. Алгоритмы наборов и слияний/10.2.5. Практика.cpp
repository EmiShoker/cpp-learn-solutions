// Дата сдачи: 2026-11-05

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<int> vec = {1, 3, 5, 7, 2, 4, 6, 8, 10};

	auto it = std::partition_point(vec.begin(), vec.end(), [](int i) { return i % 2 != 0; });

	std::inplace_merge(vec.begin(), it,vec.end());

	for (auto &v : vec) {
		cout << v << ' ';
	}
}