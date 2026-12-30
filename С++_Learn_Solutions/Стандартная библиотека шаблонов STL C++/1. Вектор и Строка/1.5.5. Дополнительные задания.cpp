// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::vector<int> vec;
	int temp;
	while (std::cin >> temp) vec.push_back(temp);
	for (int i = 0; i < vec.size();) {
		if (vec[i] % 2 == 0) {
			vec.erase(vec.begin() + i);
		}
		else i++;
	}
	for (auto &v : vec) std::cout << v << " ";
	return 0;
}