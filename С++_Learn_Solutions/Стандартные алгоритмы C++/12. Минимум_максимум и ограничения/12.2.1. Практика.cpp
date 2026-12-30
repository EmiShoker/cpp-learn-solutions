// Дата сдачи: 2026-11-06

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;
	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		v.push_back(a);
	};
	int mini = *std::min_element(v.begin(), v.end());
	int maxi = *std::max_element(v.begin(), v.end());
	std::cout << mini << " " << maxi << '\n';
	int L, R;
	std::cin >> L >> R;
	for (int i = 0; i < n; i++) {
		v[i] = std::clamp(L, v[i], R);
		std::cout << v[i] << ' ';
	}
	std::cout << '\n';
	mini = *std::min_element(v.begin(), v.end());
	maxi = *std::max_element(v.begin(), v.end());

	std::cout << mini << " " << maxi << '\n';
	return 0;
}