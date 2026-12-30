// Дата сдачи: 2026-11-05

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<int> vec1 = {1, 2, 4, 4};
	vector<int> vec2 = {5, 6, 8, 9};

	vector<int> vecres = {};

	std::merge(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(), std::back_inserter(vecres));

	for (auto &v : vecres) {
		cout << v << ' ';
	}
}