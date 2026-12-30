// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::vector<int> vec;
	int temp;
	while (std::cin >> temp) vec.push_back(temp);
	int currLen = 1;
	int MaxCurrLen = 1;

	for (int i = 1; i < vec.size(); i++) {
		if (vec[i] > vec[i - 1]) {
			currLen++;
			MaxCurrLen = std::max(MaxCurrLen, currLen);
		}
		else currLen = 1;
	}
	std::cout << MaxCurrLen << std::endl;
	return 0;
}