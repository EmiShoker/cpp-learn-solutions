// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	char marks[] = {5, 4, 2, 2, 2, 3};
	int sum = 0;
	for (int i = 0; i < sizeof(marks); i++) {
		sum += marks[i];
	}
	int m_avr = sum / sizeof(marks);
	

			__assertion_tests(marks, m_avr);
	// эту строчку не убирать (должна стоять перед return 0)
	return 0;
}