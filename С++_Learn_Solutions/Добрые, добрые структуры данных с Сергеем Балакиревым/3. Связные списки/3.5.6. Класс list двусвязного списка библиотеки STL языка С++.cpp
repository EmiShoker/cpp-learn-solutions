// Дата сдачи: 2026-09-15

#include <iostream>
#include <list>


int main(void) {
	using namespace std;
	std::list<short> lst;
	short x;
	while (cin >> x) {
		lst.push_back(x);
	}
	int index = 0;
	for (auto it = lst.begin(); it != lst.end(); it++) {
		if (index % 2 ==0) {
			cout << *it << ' ';
		}
		index++;
	}
	return 0;
}