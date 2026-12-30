// Дата сдачи: 2026-11-10

#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
	std::vector<int> vec1{};

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		vec1.push_back(a);
	}

	std::sort(vec1.begin(), vec1.end());
	vec1.erase(std::unique(vec1.begin(), vec1.end()), vec1.end());
	std::reverse(vec1.begin(), vec1.end());

	bool flag = true;
	int vec1_size = vec1.size();
	for (int i = 0; i < vec1_size / 2; i++) {
		if (vec1[i] != vec1[vec1_size - i - 1]) {
			flag = false;
			break;
		}
	}
	if (flag) {
		std::cout << "YES" << std::endl;
	}
	else {
		std::cout << "NO" << std::endl;
	}
	return 0;
}