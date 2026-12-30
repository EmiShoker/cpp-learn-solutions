// Дата сдачи: 2026-09-15

#include <algorithm>
#include <iostream>
#include <list>
#include <vector>

typedef struct {
	char name[100]; // наименование экспоната
	int weight; // вес экспоната (в граммах)
	short old; // возраст экспоната (число лет)
} EXHIBIT;

int main(void) {
	using namespace std;
	std::list<EXHIBIT> exhibits;

	EXHIBIT items[] = {
		{"Евангелие от Матфея", 1020, 800},
		{"Евангелие от Марка", 1100, 921},
		{"Евангелие от Иоанна", 1205, 1024},
		{"Python от ван Россума", 256, 32},
		{"С++ от Страуструпа", 128, 28},
		{"Структуры данных от Балакирева", 16, 1}
	};
	for (auto item : items) {
		exhibits.push_back(item);
	}
	std::sort(items, items + sizeof items / sizeof items[0], [](EXHIBIT &a, EXHIBIT &b) {
		return a.old < b.old;
	});
	for (auto &item : items) {
		std::cout << item.weight << ' ';
	}
	__assertion_tests(exhibits); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}