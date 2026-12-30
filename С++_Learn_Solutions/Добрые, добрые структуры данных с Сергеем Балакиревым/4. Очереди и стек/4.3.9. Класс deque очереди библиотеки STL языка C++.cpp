// Дата сдачи: 2026-09-17

#include <iostream>
#include <deque>

typedef struct {
	short x, y;
} POINT;

int main(void) {
	using namespace std;
	std::deque<POINT> path = {
		POINT{0, 0},
		POINT{10, 20},
		POINT{10, 30},
		POINT{15, 30},
		POINT{20, 20}
	};
	path.pop_front();
	path.pop_front();
	__assertion_tests(path); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}