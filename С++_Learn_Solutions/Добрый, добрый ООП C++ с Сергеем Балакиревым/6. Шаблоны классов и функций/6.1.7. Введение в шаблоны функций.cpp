// Дата сдачи: 2026-05-17

#include <iostream>

template<typename T> T min_3(T a, T b, T c) { return std::min(a, std::min(b, c)); }

int main() {
	int res_1 = min_3(1, -6, 10);
	double res_2 = min_3(0.5, 0.3, 0.1);
	char res_3 = min_3('a', 'b', '0');

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}