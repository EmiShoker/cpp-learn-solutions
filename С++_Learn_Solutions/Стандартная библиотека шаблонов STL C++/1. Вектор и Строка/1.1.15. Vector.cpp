// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main() {
	int n;
	std::cin >> n;
	std::vector<int> vec(n);
	for (auto &v : vec) std::cin >> v;
	for (int i = 0; i < vec.size(); i++) {
		for (int j = i + 1; j < vec.size(); j++) {
			if (vec[i] == vec[j]) {
				vec.erase(vec.begin() + j);
				j--;
			}
		}
	}
	 std::cout << vec.size() << std::endl; 
	return 0;
}