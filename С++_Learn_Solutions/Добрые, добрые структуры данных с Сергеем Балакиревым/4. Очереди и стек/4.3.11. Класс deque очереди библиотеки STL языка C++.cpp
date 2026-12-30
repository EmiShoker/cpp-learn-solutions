// Дата сдачи: 2026-09-18

#include <iostream>
#include <deque>
#include <vector>

template<typename T>
void retrive_to_vector(const std::deque<T> &d, std::vector<T> &v, unsigned int max_size) {
	unsigned int size = (d.size() > max_size) ? max_size : d.size();
	for (unsigned int i = 0; i < size; ++i) {
		v.push_back(d[size - i - 1]);
	}
}

int main(void) {
	using namespace std;
	std::deque<int> dq = {1, 0, 2, 3, 4, -5, 7, -11, 10, 8, 45, 3, 1024};
	std::vector<int> v;

	retrive_to_vector(dq, v, 5);
	__assertion_tests(dq, v); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}