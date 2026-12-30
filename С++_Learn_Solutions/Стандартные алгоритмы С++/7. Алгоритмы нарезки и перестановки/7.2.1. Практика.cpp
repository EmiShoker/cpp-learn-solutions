// Дата сдачи: 2026-11-03

#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<string> names = {"Alice", "Bob", "Charlie", "David"};
	vector<int> grades = {85, 90, 85, 95};

	int grades_size = grades.size();
	for (int i = 0; i < grades_size; i++) {
		for (int j = i; j < grades_size; j++) {
			if (grades[i] == grades[j]) {
				std::swap(names[i], names[j]);
			}
		}
	}
	for (auto &name : names) {
		cout << name << ' ';
	}
}