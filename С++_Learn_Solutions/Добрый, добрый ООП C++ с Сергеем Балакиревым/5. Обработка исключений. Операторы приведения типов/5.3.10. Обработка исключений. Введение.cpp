// Дата сдачи: 2026-05-13

#include <iostream>
#include <string>

class Vector3D {
	enum { min_coord = -100, max_coord = 100 };

	int x{0}, y{0}, z{0}; // координаты в трехмерном пространстве

public:
	Vector3D() = default;

	Vector3D(int x, int y, int z) {
		if ((x < min_coord) || (y < min_coord) || (z < min_coord) || (x > max_coord) || (
			    y > max_coord) || (z > max_coord)) { throw -2; }
		this->x = x;
		this->y = y;
		this->z = z;
	}

	void get_coords(int &x, int &y, int &z) const {
		x = this->x;
		y = this->y;
		z = this->z;
	}

	void set_coords(int x, int y, int z) {
		if ((x < min_coord) || (y < min_coord) || (z < min_coord) || (x > max_coord) || (
			    y > max_coord) || (z > max_coord)) { throw -1; }
		this->x = x;
		this->y = y;
		this->z = z;
	}

	int &operator[](int index) {
		switch (index) {
			case 0:
				return this->x;
			case 1:
				return this->y;
			case 2:
				return this->z;
			default:
				throw "Incorrect index";
		}
	}

	int operator[](int index) const {
		switch (index) {
			case 0:
				return this->x;
			case 1:
				return this->y;
			case 2:
				return this->z;
			default:
				throw "Incorrect index";
		}
	}
};

int main(void) {
	try { Vector3D v3{10, 1000, -500}; }
	catch (int er) { std::cout << er << std::endl; }
	catch (std::string &str) { std::cout << str << std::endl; }

	__ASSERT_TESTS__
	// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	return 0;
}