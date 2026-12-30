// Дата сдачи: 2026-09-16

#include <cstring>
#include <iostream>
#include <list>
#include <vector>

typedef struct {
	char fio[100]; // ФИО студента
	std::vector<char> *marks; // динамический массив для оценок
} STUDENT;

int main(void) {
	using namespace std;
	std::list<STUDENT> students;

	STUDENT names[]{
		{"", new std::vector<char>{2, 3, 4, 5}},
		{"", new std::vector<char>{5, 3, 5, 2, 5, 5}},
		{"", new std::vector<char>{2, 4}},
	};
	std::strcpy(names[0].fio, "Галий Ю.");
	std::strcpy(names[1].fio, "Аврелий М.");
	std::strcpy(names[2].fio, "Балакирев С.");

	for (auto student : names) {
		students.push_back(student);
	}

	__assertion_tests(students); // эту строчку не убирать (должна стоять перед return 0)

	for (auto st : students) {
		delete st.marks;
		st.marks = nullptr;
	}
	return 0;
}