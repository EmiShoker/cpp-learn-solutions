// Дата сдачи: 2026-05-16

#include <iostream>

class BoxError : public std::exception {
	std::string msg;

public:
	BoxError(const std::string &msg) : msg(msg) {}

	const char *what() const noexcept { return msg.c_str(); }
};

class BoxLimitError : public BoxError {
public:
	BoxLimitError(const std::string &msg) : BoxError(msg) {}
};

class BoxCalcError : public BoxError {
public:
	BoxCalcError(const std::string &msg) : BoxError(msg) {}
};

class Box3D {
	enum { limit_dim = 100 }; // предельное значение габарита (любого)
	short a{0}, b{0}, c{0}; // габариты

public:
	Box3D(short a = 0, short b = 0, short c = 0) : a(a), b(b), c(c) {
		if (a < 0 || a > limit_dim || b < 0 || b > limit_dim || c < 0 || c > limit_dim)
			throw BoxLimitError("Exceeding the size range.");
	}

	Box3D(const Box3D &other) : a(other.a), b(other.b), c(other.c) {}

	virtual ~Box3D() {}

	void get_dims(short &a, short &b, short &c) {
		a = this->a;
		b = this->b;
		c = this->c;
	}

	void set_dims(short a, short b, short c) {
		if (a < 0 || a > limit_dim || b < 0 || b > limit_dim || c < 0 || c > limit_dim)
			throw BoxLimitError("Exceeding the size range.");
		this->a = a;
		this->b = b;
		this->c = c;
	}

	Box3D operator+(const Box3D &other) {
		Box3D result(*this);
		result.a += other.a;
		result.b += other.b;
		result.c += other.c;
		if (result.a < 0 || result.b > limit_dim || result.b < 0 || result.b > limit_dim || result.c
		    < 0 || result.c > limit_dim)
			throw BoxCalcError("Calculation: Exceeding the size range.");
		return result;
	}

	Box3D operator-(const Box3D &other) {
		Box3D result(*this);
		result.a -= other.a;
		result.b -= other.b;
		result.c -= other.c;
		if (result.a < 0 || result.b > limit_dim || result.b < 0 || result.b > limit_dim || result.c
		    < 0 || result.c > limit_dim)
			throw BoxCalcError("Calculation: Exceeding the size range.");
		return result;
	}
};


int main() {
	try { Box3D box{5, -1, 10}; }
	catch (BoxLimitError &er) { std::cout << er.what() << std::endl; }
	catch (BoxCalcError &er) { std::cout << er.what() << std::endl; }
	catch (BoxError &er) { std::cout << er.what() << std::endl; }

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}