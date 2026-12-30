// Дата сдачи: 2026-11-05

#include <algorithm>
#include <iostream>
#include <vector>
#include <iterator>

template<typename InterIt1, typename InterIt2, typename OutputIt, typename Compare>
OutputIt my_set_symmetric_difference(InterIt1 start1, InterIt1 end1, InterIt2 start2, InterIt2 end2,
                                     OutputIt out,
                                     Compare comp) {
	InterIt1 it1 = start1;
	InterIt2 it2 = start2;
	while (it1 != end1 && it2 != end2) {
		if (comp(*it1, *it2)) {
			*out = *it1;
			++out;
			++it1;
		}
		else if (comp(*it2, *it1)) {
			*out = *it2;
			++out;
			++it2;
		}
		else {
			++it1;
			++it2;
		}
	}
	while (it1 != end1) {
		*out = *it1;
		++out;
		++it1;
	}
	while (it2 != end2) {
		*out = *it2;
		++out;
		++it2;
	}
	return out;
}

template<typename InterIt1, typename InterIt2, typename OutputIt>
OutputIt my_set_symmetric_difference(InterIt1 start1, InterIt1 end1, InterIt2 start2, InterIt2 end2,
                                     OutputIt out) {
	return my_set_symmetric_difference(start1, end1, start2, end2, out, std::less<>{});
}

int main() {
	std::vector<int> vec1 = {1, 4, 2, 4, 5, 8, 6};
	std::vector<int> vec2 = {5, 8, 6, 9, 3, 1, 0};

	std::vector<int> vecres = {};

	std::sort(vec1.begin(), vec1.end());
	std::sort(vec2.begin(), vec2.end());

	my_set_symmetric_difference(vec1.begin(), vec1.end(), vec2.begin(), vec2.end(),
	                            std::back_inserter(vecres));

	for (auto &v : vecres) {
		std::cout << v << ' ';
	}
}