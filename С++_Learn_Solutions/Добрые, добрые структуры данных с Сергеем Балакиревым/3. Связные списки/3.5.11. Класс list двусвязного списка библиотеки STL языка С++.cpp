// Дата сдачи: 2026-09-16

#include <iostream>
#include <list>

typedef struct AUTO {
	char model[50]; // модель
	short year; // год выпуска
	int distance; // пробег (в  км.)
	short power; // мощность (в л.с.)
} AUTO;

void filter_auto(const std::list<AUTO> &autos, std::list<AUTO> *results) {
	for (auto const au : autos) {
		if (au.year < 2014) {
			results->push_back(au);
		}
	}
}

int main(void) {
	using namespace std;
	std::list<AUTO> autos = {
		AUTO{"порше", 2005, 200430, 143},
		AUTO{"тойота", 2011, 80754, 124},
		AUTO{"опель", 2017, 75730, 147},
		AUTO{"бмв", 2015, 100450, 230},
		AUTO{"мерседес", 2004, 245034, 156},
	};
	std::list<AUTO> results;
	filter_auto(autos, &results);

	for (auto const &au : results) {
		std::cout << au.model << ' ';
	}
	__assertion_tests(autos); // эту строчку не убирать (должна стоять перед return 0)

	// здесь освобождайте всю выделенную память
	return 0;
}