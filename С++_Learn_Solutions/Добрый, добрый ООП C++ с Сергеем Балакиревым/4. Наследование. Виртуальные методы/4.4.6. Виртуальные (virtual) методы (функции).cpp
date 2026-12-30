// Дата сдачи: 2026-05-05

#include <iostream>

class Validator {
public:
	virtual bool is_valid(int x) { return true; }
};

class PositiveValidator : public Validator {
public:
	virtual bool is_valid(int x) { return x >= 0; }
};

class RangeValidator : public Validator {
	int left{0}, right{0};

public:
	RangeValidator(int left, int right) : left(left), right(right) {}

	virtual bool is_valid(int x) { return x >= left && x <= right; }
};

int main(void) {
	Validator *vs[3]{nullptr};

	vs[0] = new PositiveValidator();
	vs[1] = new RangeValidator(-5, 5);
	vs[2] = new RangeValidator(-15, 10);

	int c;
	std::cin >> c;

	for (int i = 0; i < 3; i++) { std::cout << (vs[i]->is_valid(c) ? 1 : 0) << " "; }

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

	for (int i = 0; i < 3; i++) {delete vs[i]; }


	
	return 0;
}