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

	std::stable_partition(vec1.begin(), vec1.end(), [](int a) {
		return (a & 1) == 0;
	});

	if (!std::is_sorted(vec1.begin(), vec1.end())) {
		auto it = std::partition_point(vec1.begin(), vec1.end(), [](int a) {
			return (a & 1) == 0;
		});
		std::sort(vec1.begin(), it);
		std::sort(it, vec1.end());
		std::copy(vec1.begin(), vec1.end(), std::ostream_iterator<int>(std::cout, " "));
	}
	else {
		std::cout << "ALREADY SORTED" << '\n';
	}

	return 0;
}