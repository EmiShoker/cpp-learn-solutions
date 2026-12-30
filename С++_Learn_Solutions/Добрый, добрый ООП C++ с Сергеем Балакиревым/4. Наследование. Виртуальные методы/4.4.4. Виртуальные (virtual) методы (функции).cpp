// Дата сдачи: 2026-05-04

#include <iostream>

class FunctionInterface {
public:
	virtual double func(double arg) { return 0; }
	virtual double operator()(double arg) { return 0; }
};

class LinearFunction : public FunctionInterface {
	double k{0.0}; // угловой коэффициент
	double b{0.0}; // смещение
public:
	LinearFunction(double k, double b) : k{k}, b{b} {}

	virtual double func(double arg) { return k * arg + b; };
	virtual double operator()(double arg) { return k * arg + b; };
};

class ReluFunction : public FunctionInterface {
public:
	ReluFunction() = default;

	virtual double func(double arg) { return arg > 0 ? arg : 0; };
	virtual double operator()(double arg) { return arg > 0 ? arg : 0; };

};

int main(void) {
	FunctionInterface *funcs[3]{nullptr};
	funcs[0] = new LinearFunction(0.5, 0);
	funcs[1] = new LinearFunction(1.2, -5.4);
	funcs[2] = new ReluFunction();

	double ch;
	std::cin >> ch;

	std::cout.precision(2);
	std::cout << std::fixed;
	for (int i = 0; i < 3; i++) { std::cout << funcs[i]->func(ch) << " "; }

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

	for (int i = 0; i < 3; i++) { delete funcs[i]; }


	
	return 0;
}