// Дата сдачи: 2026-05-12

#include <iostream>
#include <numeric>

int sum_ar(short *ar, size_t size) {
	int sum = std::accumulate(ar, ar + size, 0);
	if (sum == 0) throw "Array length is zero.";
	return sum;
}

int main(void) {
	short ar[]{-1, 0, 10, 5, 3, 2};
	int sm = 0;
	try { sm = sum_ar(ar, sizeof(ar) / sizeof(ar[0])); }
	catch (const char *str) { std::cout << str << std::endl; }
	std::cout << sm << std::endl;
	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	return 0;
}