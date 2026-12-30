// Дата сдачи: 2026-05-17

#include <iostream>
#include <cmath>

template<typename T>
double hypotenuse(T a, T b) { return sqrt((a * a) + (b * b)); }

int main() {
	double h1 = hypotenuse<double>(1, 0.5);
	double h2 = hypotenuse<double>(6.3, 0.8);

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}