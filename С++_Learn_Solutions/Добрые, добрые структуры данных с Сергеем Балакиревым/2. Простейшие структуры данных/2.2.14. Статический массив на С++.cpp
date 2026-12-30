// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	int v1[4] = {2, -1, 4, 3};
	int v2[4] = {5, 4, 7, -1};

	int v_res = v1[0] * v2[0] + v1[1] * v2[1] + v1[2] * v2[2] + v1[3] * v2[3];

	__assertion_tests(v1, v2, v_res);
	// эту строчку не убирать (должна стоять перед return 0)
	return 0;
}