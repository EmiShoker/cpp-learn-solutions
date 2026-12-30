// Дата сдачи: 2026-07-10

#include <cstring>
#include <iostream>

int main(void) {
	using namespace std;
	char str_1[] = "Structures data";
	char str_2[20];

	strcpy(str_2, str_1);

	__assertion_tests(str_1, str_2); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}