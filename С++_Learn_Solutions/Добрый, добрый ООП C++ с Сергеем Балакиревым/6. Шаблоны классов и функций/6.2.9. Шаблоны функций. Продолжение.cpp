// Дата сдачи: 2026-05-21

#include <iostream>

template<typename T>
T ar_sum(T mas[], size_t N, bool (*func)(T)) {
	T result = 0;
	for (size_t i = 0; i < N; i++) { if (func(mas[i])) result += mas[i]; }
	return result;
}

int main() {
	double data[] = {-1, 2.5, -3, -4, 5.1, 6};
	auto res = ar_sum<double>(data, 6, [](double x)-> bool { return x > 0; });

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}