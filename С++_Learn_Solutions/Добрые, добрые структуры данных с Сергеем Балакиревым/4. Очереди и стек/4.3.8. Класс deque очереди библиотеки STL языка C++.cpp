// Дата сдачи: 2026-09-17

#include <iostream>
#include <deque>

typedef struct {
	char name[100]; // наименование товара
	double price; // цена товара (в руб.)
	unsigned int weight; // вес товара (в граммах)
} THING;

int main(void) {
	using namespace std;
	std::deque<THING> goods;
	goods.push_back(THING{"кофта", 1048.24, 1204});
	goods.push_back(THING{"сумка", 2048.0, 400});
	goods.push_back(THING{"кофе", 512.64, 300});
	goods.push_back(THING{"книга", 1024.78, 1000});
	goods.push_back(THING{"конфеты", 320.0, 400});

	for (auto &i : goods) {
		if (i.weight < 700) {
			std::cout << i.name << ' ';
		}
	}

	__assertion_tests(goods); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}