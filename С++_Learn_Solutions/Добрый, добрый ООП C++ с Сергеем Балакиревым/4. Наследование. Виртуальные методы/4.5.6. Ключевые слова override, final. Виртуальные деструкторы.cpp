// Дата сдачи: 2026-05-06

#include <iostream>
#include <sstream>
#include <string>
#include <utility>

class Equipment {
	unsigned long uid{0};
	static unsigned long uid_counter;

protected:
	bool is_exists{false};

public:
	Equipment(const bool is_exists = false)
		: is_exists{is_exists} { uid = ++uid_counter; }

	virtual ~Equipment() {}

	unsigned long get_uid() const { return uid; }
	virtual void print() const {}
	// виртуальный метод, переопределяемый в дочерних классах
};

unsigned long Equipment::uid_counter = 0;

class PC : public Equipment {
	std::string model; // модель компьютера
	int price{0}; // цена

public:
	PC(std::string model, const int price, bool is_exists)
		: Equipment(is_exists), model{std::move(model)}, price{price} {}

	~PC() override { std::cout << "~PC" << std::endl; }

	const std::string get_model() const { return model; }
	int get_price() const { return price; }

	virtual void print() const override {
		std::ostringstream ss;
		ss << "PC: " << get_model() << ", " << get_price() << ", " << (is_exists ? 1 : 0);
		std::cout << ss.str() << std::endl;
	}
};