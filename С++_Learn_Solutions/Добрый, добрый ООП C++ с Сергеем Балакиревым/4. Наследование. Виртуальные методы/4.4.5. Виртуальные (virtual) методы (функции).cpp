// Дата сдачи: 2026-05-05

#include <iomanip>
#include <iostream>
#include <string>
#include <sstream>

class Thing {
protected:
	std::string name;
	int price{0};

public:
	Thing(const std::string name = "", int price = 0) : name(name), price(price) {}

	const std::string &get_name() const { return name; }
	int get_price() const { return price; }

	void virtual print() {};
};

class Cart {
	enum { max_total_thing = 100 };

	Thing *goods[max_total_thing]{nullptr}; // товары в корзине
	int count{0}; // текущее количество товаров
public:
	void append(Thing *th) {
		if (count >= max_total_thing) return;
		goods[count++] = th;
	}

	Thing **get_goods() { return goods; }
	int get_count() const { return count; }

	void virtual show() { for (int i = 0; i < count; i++) { goods[i]->print(); } }
};

class Table : public Thing {
	int color{0};
	double weight{0.0};

public:
	Table(const std::string name = "", int price = 0, int color = 0, double weight = 0)
		: Thing(name, price), color(color), weight(weight) {}

	void virtual print() {
		std::ostringstream oss;
		oss << std::fixed << std::setprecision(2);
		oss << "Table: " << name << ", " << price << ", " << color << ", " << weight <<
				"\n";
		std::cout << oss.str();
	}
};

class TV : public Thing {
	int size{0};

public:
	TV(const std::string name = "", int price = 0, int size = 0)
		: Thing(name, price), size(size) {}

	void virtual print() {
		std::ostringstream oss;
		oss << std::fixed << std::setprecision(2);
		oss << "TV: " << name << ", " << price << ", " << size << "\n";
		std::cout << oss.str();
	}
};

int main(void) {
	Cart cart;

	cart.append(new Table("Стол", 12000, 0, 12.70));
	cart.append(new TV("Panasonic", 54000, 43));
	cart.append(new TV("Samsung", 83500, 54));
	cart.append(new Table("Стол 2", 9500, 432, 10.74));

	cart.show();
	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	for (int i = 0; i < cart.get_count(); i++) { delete cart.get_goods()[i]; }


	return 0;
}