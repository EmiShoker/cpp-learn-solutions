// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	int ar[] = {5, 6, 2, -1, 9, 4};
	int bytes_ar = sizeof(ar);
	int size_ar = sizeof(ar) / sizeof(int);

	__assertion_tests(bytes_ar, size_ar);
	// эту строчку не убирать (должна стоять перед return 0)
	return 0;
}