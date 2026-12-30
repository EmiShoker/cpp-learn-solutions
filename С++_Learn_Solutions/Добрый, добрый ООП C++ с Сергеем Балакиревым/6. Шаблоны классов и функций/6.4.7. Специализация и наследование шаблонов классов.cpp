// Дата сдачи: 2026-05-25

#include <iostream>
#include <string>

template<typename T>
class Validator {
protected:
	std::string msg_ex; // сообщение исключения

public:
	Validator(const std::string& msg) : msg_ex(msg) {}
	
	virtual ~Validator() {}

	virtual bool is_valid(T x, bool exception = true) const = 0;

	// проверка условия для значения x (сама проверка реализуется в дочерних классах)
};

template<typename T>
class ValidatorRange : public Validator<T> {
	T min_value{0}, max_value{0}; // диапазон [min_value; max_value]

public:
	ValidatorRange(const std::string msg, const T min_value, const T max_value)
		: Validator<T>(msg),
		  min_value(min_value),
		  max_value(max_value) {}

	bool is_valid(T x, bool exception = true) const {
		if (exception && !(x >= min_value && x <= max_value)) throw Validator<T>::msg_ex;
		return x >= min_value && x <= max_value;
	}
};

int main(void) {
	ValidatorRange<double> vr{"Value is outside the range [-4.5; 2.5]", -4.5, 2.5};
	try {
		double x;
		std::cin >> x;
		vr.is_valid(x);
	}
	catch (const std::string &er) { std::cout << er << std::endl; }

	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	return 0;
}