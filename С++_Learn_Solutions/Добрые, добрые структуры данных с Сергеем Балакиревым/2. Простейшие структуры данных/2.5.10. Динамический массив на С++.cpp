// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main(void) {
	using namespace std;
	typedef struct {
		int x, y;
	} POINT;

	vector<POINT> path = {{0, 0}, {20, -5}, {30, 10}, {100, 0}, {175, 80}};
	for (auto &p : path) { cout << p.x << " "; }
	cout << endl;
	for (auto &p : path) { cout << p.y << " "; }
	cout << endl;
	__assertion_tests(path); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}