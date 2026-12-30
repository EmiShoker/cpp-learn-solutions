// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	int ar[15];
	std::fill(std::begin(ar), std::end(ar), -1);

	ar[4] = 100;

	__assertion_tests(ar); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}