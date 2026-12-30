// Дата сдачи: 2026-09-29

#include <deque>
#include <iostream>

int main() {
	int n;
	std::cin >> n;

	std::deque<int> d_arr{};
	for (int i = 0, num = 0; i < n; i++) {
		std::cin >> num;
		d_arr.push_back(num);
	}
	d_arr.pop_front();
	d_arr.pop_back();

	for (auto &dec : d_arr) {
		std::cout << dec << ' ';
	}
	return 0;
}