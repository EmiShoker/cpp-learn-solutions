// Дата сдачи: 2026-05-15

#include <iostream>
#include <string>
#include <utility>

class ArrayException {
protected:
	std::string msg;

public:
	ArrayException(std::string msg) noexcept : msg(std::move(msg)) {}

	ArrayException(const ArrayException &e) noexcept : msg(e.msg) {}

	virtual ~ArrayException() = default;

	ArrayException &operator=(const ArrayException &e) noexcept { msg = e.msg; }

	const char *what() const noexcept { return msg.c_str(); }
};

int main() {
	try { throw ArrayException("Main exception"); }
	catch (ArrayException &er) { std::cout << er.what() << std::endl; }

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}