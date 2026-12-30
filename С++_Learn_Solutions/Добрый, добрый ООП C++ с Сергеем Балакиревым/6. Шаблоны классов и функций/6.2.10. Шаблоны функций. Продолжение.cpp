// Дата сдачи: 2026-05-21

#include <iostream>

template<typename T= int, typename F>
void ar_sort(T mas[], size_t N, F func) {
	for (size_t i = 0; i < N; i++) {
		for (size_t j = i + 1; j < N; j++) {
			if (func(mas[j], mas[i])) {
				T temp = mas[i];
				mas[i] = mas[j];
				mas[j] = temp;
			}
		}
	}
}

int main() {
	int data[] = {5, -3, 10, 0, 33, 7, -12};
	ar_sort<int>(data, 7, [](int a, int b) -> bool { return std::abs(a) < std::abs(b); });
	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}