// Дата сдачи: 2026-05-23

#include <iostream>

template<typename T>
class Vector2D {
	T x{0}, y{0};

public:
	Vector2D(T x = 0, T y = 0) : x(x), y(y) {}

	T get_x() const { return x; }
	T get_y() const { return y; }

	void set_xy(T x, T y) {
		this->x = x;
		this->y = y;
	}
};

int main() {
	Vector2D<double> vector(-54.2, 10.8);

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}