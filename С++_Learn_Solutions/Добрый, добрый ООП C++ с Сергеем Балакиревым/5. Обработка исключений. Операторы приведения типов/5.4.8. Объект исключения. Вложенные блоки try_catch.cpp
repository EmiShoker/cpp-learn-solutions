// Дата сдачи: 2026-05-13

#include <cstring>
#include <iostream>
#include <string>

class ExceptionConvert {
	std::string msg; // сообщение об ошибке

public:
	ExceptionConvert(const char *str) : msg(str) {}

	const std::string &to_msg() const { return msg; }
};

class ConvertToInt {
public:
	int operator()(const char *str) {
		const char *ptr = str;
		while (*ptr != '\0') {
			if (std::strchr("0123456789-+.", *ptr) == nullptr)
				throw ExceptionConvert(
					"Conversion error");
			ptr++;
		}
		return std::atoi(str);
	}
};

int main() {
	std::string digit;
	getline(std::cin, digit);

	const char *str = digit.c_str(); // массив символов char с прочитанной строкой


	ConvertToInt str_to_int;
	try { std::cout << str_to_int(str) << std::endl; }
	catch (ExceptionConvert &s) { std::cout << s.to_msg() << std::endl; }

	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	return 0;
}