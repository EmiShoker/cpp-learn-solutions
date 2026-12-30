// Дата сдачи: 2026-11-03

#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <tuple>

struct Employee {
	std::string name;
	std::string surname;
	unsigned int age;
	std::string job;
};

int main() {
	std::vector<Employee> employees;

	std::string line;
	while (std::getline(std::cin, line)) {
		std::stringstream ss(line);
		Employee em;
		ss >> em.name >> em.surname >> em.age >> em.job;
		employees.push_back(em);
	}

	std::sort(employees.begin(), employees.end(), [](const Employee &e1, const Employee &e2) {
		return std::tuple(e1.age, e1.surname, e1.name) < std::tuple(e2.age, e2.surname, e2.name);
	});

	std::vector<Employee> young_employees;
	std::vector<Employee> old_employees;

	for (size_t i = 0; i < employees.size(); ++i) {
		if (employees[i].age >= 25 && employees[i].age <= 35) {
			young_employees.push_back(employees[i]);
		}
		if (employees[i].age >= 36 && employees[i].age <= 45) {
			old_employees.push_back(employees[i]);
		}
	}

	bool res = std::lexicographical_compare(young_employees.begin(), young_employees.end(),
	                                        old_employees.begin(), old_employees.end(),
	                                        [](auto &e1, auto &e2) {
		                                        return std::tuple(e1.age, e1.surname, e1.name) <
		                                               std::tuple(e2.age, e2.surname, e2.name);
	                                        });

	if (res) {
		std::cout <<
				"Список сотрудников (25-35 лет) лексикографически меньше списка сотрудников (36-45 лет)"
				<< '\n';
	}
	else {
		std::cout <<
		"Список сотрудников (36-45 лет) лексикографически меньше списка сотрудников (25-35 лет)"
		<< '\n';
	}
}