// Дата сдачи: 2026-09-16

#include <iostream>
#include <list>
#include <iterator>
#include <vector>

template<typename T>
void insert_to_list(std::list<T> &lst, unsigned int pos, const T &value) {
	auto it = lst.begin();
	std::advance(it, pos);
	lst.insert(it, value);
}

int main(void) {
	using namespace std;
	std::list<int> d_lst;
	int x;
	std::vector<int> d_in; // этот объект в программе не менять
	while (cin >> x) {
		d_in.push_back(x);
	}
	std::copy(d_in.begin(), d_in.end(), back_inserter(d_lst));

	insert_to_list(d_lst, 1, -3);
	insert_to_list(d_lst, 2, -5);

	__assertion_tests(d_lst, d_in); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}