// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	int func[17];
	int x =4;
	for (int i = 0; i < 17; i++, x++) {
		func[i] = 2*x-5;
	}
	

	__assertion_tests(func); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}