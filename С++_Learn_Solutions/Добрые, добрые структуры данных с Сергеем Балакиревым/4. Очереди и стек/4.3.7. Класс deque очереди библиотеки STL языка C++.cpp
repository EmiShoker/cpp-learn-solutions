// Дата сдачи: 2026-09-16

#include <iostream>
#include <deque>

int main(void) {
	using namespace std;
	std::deque<int> dq;
	int x;
	while (cin >> x) {
		dq.push_back(x);
	}
	auto it = dq.begin();
	std::cout << *it << ' ';
	++it;
	std::cout << *it << std::endl;
	return 0;
}