// Дата сдачи: 2026-05-13

#include <iostream>

class IndexError {};

class PointND {
	double *coords{nullptr}; // координаты точки
	size_t dims{0}; // число координат
public:
	PointND() = default;

	PointND(double *cds, size_t len) : dims(len) {
		coords = new double[dims];
		for (size_t i = 0; i < dims; ++i)
			coords[i] = cds[i];
	}

	~PointND() { delete[] coords; }

	size_t get_dims() const { return dims; }

	PointND &operator=(const PointND &other) {
		if (this != &other) {
			delete[] coords;
			dims = other.dims;
			coords = new double[dims];
			std::copy(other.coords, other.coords + dims, coords);
		}
		return *this;
	}

	double operator[](size_t i) const {
		if (i >= dims) throw IndexError();
		return coords[i];
	}

	double &operator[](size_t i) {
		if (i >= dims) throw IndexError();
		return coords[i];
	}
};

int main(void) {
	double coords[] = {0.1, 0.2, 0.5, -1.4};
	try {}
	catch (IndexError &) {}
	PointND pt(coords, std::size(coords));
	// в объекте pt2 создается свой массив coords с поэлементным копированием данных из объекта pt1 (поле dims также копируется)

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	
	return 0;
}