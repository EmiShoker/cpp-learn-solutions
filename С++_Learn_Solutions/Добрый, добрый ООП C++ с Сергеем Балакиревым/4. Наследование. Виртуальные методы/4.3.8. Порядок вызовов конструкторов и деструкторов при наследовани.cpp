// Дата сдачи: 2026-05-03

#include <iostream>
#include <string>

class Furniture {
public:
	enum type_furniture {
		fr_none = 0,
		fr_table = 1,
		fr_chair = 2,
		fr_closet = 3
	};

protected:
	short width{0}, height{0}, depth{0}; // габариты
	type_furniture type{fr_none};

public:
	Furniture(short width, short height, short depth, type_furniture type)
		: width(width), height(height), depth(depth), type(type) {}

	void get_dims(short &width, short &height, short &depth) const {
		width = this->width;
		height = this->height;
		depth = this->depth;
	}

	type_furniture get_type() const { return type; }
};

class Table : public Furniture {
	std::string model;

public:
	Table(const std::string &model, short width, short height, short depth)
		: Furniture(width, height, depth, fr_table), model(model) {}

	const std::string &get_model() { return model; }
};

class Chair : public Furniture {
	int color{0};
	int weight{0};

public:
	Chair(short width, short height, short depth, int color, int weight)
		: Furniture(width, height, depth, fr_chair), color(color), weight(weight) {}

	void get_data(int &color, int &weight) {
		color = this->color;
		weight = this->weight;
	}
};

int main(void) {
	Furniture *fr_lst[5];
	fr_lst[0] = new Table("Черноземья стол 10", 10, 20, 30);
	fr_lst[1] = new Table("Белоземья стол 21", 6, 5, 22);
	fr_lst[2] = new Chair(3, 5, 7, 132, 1650);
	fr_lst[3] = new Chair(3, 6, 5, 200, 1750);
	fr_lst[4] = new Table("Бурый стол", 11, 6, 8);

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

	for (int i = 0; i < 5; i++) {
		delete fr_lst[i];
	}


	
	return 0;
}