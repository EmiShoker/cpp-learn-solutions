// Дата сдачи: 2026-05-05

#include <iostream>
#include <string>

class Dish {
protected:
	std::string name; // наименование
	int price{0}; // цена

public:
	Dish(std::string name, int price) : name(std::move(name)), price(price) {}

	virtual void print_dish() {
		std::cout << "Dish: " << name << "; " << price << std::endl;
	}
};

class FishDish : public Dish {
	int weight{0};

public:
	FishDish(std::string name, int price, int weight)
		: Dish(name, price), weight(weight) {}

	virtual void print_dish() {
		std::cout << "FishDish: " << name << "; " << price << "; " << weight << std::endl;
	}
};

class MeatDish : public Dish {
	short fry_type{1};
	int weight{0};

public:
	MeatDish(std::string name, int price, short type, int weight)
		: Dish(name, price), fry_type(type), weight(weight) {}

	virtual void print_dish() {
		std::cout << "MeatDish: " << name << "; " << price << "; " << fry_type << "; " <<
				weight << std::endl;
	}
};

int main(void) {
	FishDish *ptr_fd_1 = new FishDish("Устрицы", 900, 300);
	MeatDish *ptr_md_1 = new MeatDish("Бекон", 800, 2, 420);
	FishDish *ptr_fd_2 = new FishDish("Форель", 400, 210);

	Dish *dishes[3]{ptr_fd_1, ptr_md_1, ptr_fd_2};
	for (int i = 0; i < 3; i++) dishes[i]->print_dish();
	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	for (int i = 0; i < 3; i++) delete dishes[i];


	return 0;
}