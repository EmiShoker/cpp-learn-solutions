// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::vector<int> vec;
	int temp;
	while (std::cin >> temp) vec.push_back(temp);
	int n = vec.size();
	for (int i = 0; i < n;) {
		if (vec[i] == 0) {
			vec.erase(vec.begin() + i);
			vec.push_back(0);
			n--;
		}
		else i++;
	}
	for (auto &v : vec) std::cout << v << " ";
	return 0;
}