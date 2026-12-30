// Дата сдачи: 2026-05-23

#include <iostream>

template<typename T>
class Point {
public:
	T x{0}, y{0};

	Point(T x = 0, T y = 0) : x{x}, y{y} {}
};

template<typename D>
class Line {
	Point<D> sp, ep;

public:
	Line() { sp = ep = {0, 0}; }

	Line(Point<D> sp, Point<D> ep) : sp{sp}, ep{ep} {}

	Line(D x0, D y0, D x1, D y1) : sp{x0, y0}, ep{x1, y1} {}

	Point<D> get_sp() { return sp; }
	Point<D> get_ep() { return ep; }

	void set_coords(Point<D> &sp, Point<D> &ep) {
		this->sp = sp;
		this->ep = ep;
	}
};

int main() {
	Line<unsigned> line{1, 2, 11, 54};
	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}