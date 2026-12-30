// Дата сдачи: 2026-05-13

#include <algorithm>
#include <iostream>
#include <string>

class Validator {
protected:
	std::string msg_ex; // сообщение исключения

public:
	Validator(std::string msg) : msg_ex(msg) {}

	virtual ~Validator() {}

	virtual bool is_valid(int x, bool exception = true) const = 0;
};

class ValidatorRange : virtual public Validator {
	int min_value{0}, max_value{0}; // диапазон [min_value; max_value]

public:
	ValidatorRange(std::string msg, int min, int max)
		: Validator(std::move(msg)), min_value(min), max_value(max) {}

	bool is_valid(int x, bool exception = true) const override {
		if (exception) if (!(x >= min_value && x <= max_value)) throw msg_ex;
		return x >= min_value && x <= max_value;
	}
};

int main(void) {
	ValidatorRange vr{"Value is outside the range [0; 15]", 0, 15};
	int x;
	std::cin >> x;
	try { vr.is_valid(x); }
	catch (std::string &str) { std::cout << str << std::endl; };

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)
	
	return 0;
}