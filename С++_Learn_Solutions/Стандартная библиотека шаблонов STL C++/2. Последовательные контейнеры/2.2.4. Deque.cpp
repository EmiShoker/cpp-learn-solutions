// Дата сдачи: 2026-09-29

#include <algorithm>
#include <deque>
#include <iostream>
#include <string>

struct PLANET {
	std::string name; // Название планеты
	double diameter = 0.0; // Диаметр (в км)
	unsigned int moons = 0; // Количество спутников
};

int main() {
	std::deque<PLANET> planets;

	planets.push_front(PLANET{"Марс", 6779, 2});
	planets.push_front(PLANET{"Юпитер", 139820, 79});
	planets.push_front(PLANET{"Венера", 12104, 0});
	planets.push_front(PLANET{"Сатурн", 116460, 83});
	planets.push_front(PLANET{"Меркурий", 4879, 0});

	std::for_each(planets.cbegin(), planets.cend(), [](const PLANET &planet) {
		if (planet.moons < 3) {
			std::cout << planet.name << ' ';
		}
	});
	return 0;
}