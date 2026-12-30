// Дата сдачи: 2026-07-10

#include <iostream>

int main(void) {
	using namespace std;
	int vector3D[3]{15, 4, -5};

	int norm2 = vector3D[0] * vector3D[0] + vector3D[1] * vector3D[1] + vector3D[2] * vector3D[2];

	cout << norm2 << endl;
	__assertion_tests(vector3D, norm2); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}