// Дата сдачи: 2026-05-08

#include <iostream>
#include <string>

class CommonInterface {
public:
	virtual ~CommonInterface() {}

	virtual long long get_id() const = 0;

	virtual void set_id(long long id) = 0;
};

class Thing : public CommonInterface {
	long long id{0};
	std::string name;
	int price{0};

public:
	Thing(long long id, std::string name, int price)
		: id(id), name(std::move(name)), price(price) {}

	virtual long long get_id() const { return id; }
	virtual void set_id(long long id) { this->id = id; }
	const std::string &get_name() const { return name; }
	int get_price() const { return price; }
};

enum { max_size = 100 };

int main(void) {
	CommonInterface *lst[max_size]{nullptr};

	lst[0] = new Thing(4, "Book C++", 2500);
	lst[1] = new Thing(1, "Computer HP", 125000);
	lst[2] = new Thing(10, "Mouse Lg", 4300);
	lst[3] = new Thing(19, "Monitor Samsung", 9560);

	for (int i = 0; i < 4; i++) { std::cout << lst[i]->get_id() << " "; }
	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	for (int i = 0; i < 4; i++) { delete lst[i]; }


	return 0;
}