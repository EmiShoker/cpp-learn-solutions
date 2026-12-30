// Дата сдачи: 2026-11-10

#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
	std::vector<int> vec1{};
	std::vector<int> vec2{};

	int n;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		vec1.push_back(a);
	}
	int m;
	std::cin >> m;
	for (int i = 0; i < m; i++) {
		int a;
		std::cin >> a;
		vec2.push_back(a);
	}
	std::vector<int> vec_result;
	vec_result.reserve(n + m);

	std::sort(vec1.begin(), vec1.end());
	std::sort(vec2.begin(), vec2.end());
	std::merge(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(), std::back_inserter(vec_result));

	vec_result.erase(std::unique(vec_result.begin(), vec_result.end()), vec_result.end());

	std::vector<int> vec_intersection{};
	std::set_intersection(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(),
	                      std::back_inserter(vec_intersection));

	if (!vec_intersection.empty()) {
		int maxi = *std::max_element(vec_intersection.begin(), vec_intersection.end());
		vec_result.erase(std::remove_if(vec_result.begin(), vec_result.end(), [maxi](int a) {
			return a < maxi;
		}), vec_result.end());
		std::copy(vec_result.begin(), vec_result.end(),
		          std::ostream_iterator<int>(std::cout, " "));
	}
	else {
		std::cout << -1 << std::endl;
	}


	return 0;
}