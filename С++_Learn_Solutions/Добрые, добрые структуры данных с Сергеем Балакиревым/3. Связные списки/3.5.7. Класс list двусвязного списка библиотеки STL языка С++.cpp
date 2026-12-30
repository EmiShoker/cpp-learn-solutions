// Дата сдачи: 2026-09-15

#include <iostream>
#include <list>
#include <vector>

void copy_to_array(std::vector<unsigned int> &dest, const std::list<unsigned int> &src) {
	std::copy(src.begin(), src.end(), std::back_inserter(dest));
}

int main(void) {
	using namespace std;
	std::list<unsigned int> lst;
	std::vector<unsigned int> ar_d;

	int nums[] = {1, 2, 3, 5, 7, 11, 13, 17, 19, 23};
	for (auto n : nums) lst.push_back(n);

	copy_to_array(ar_d, lst);

	__assertion_tests(lst, ar_d); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}