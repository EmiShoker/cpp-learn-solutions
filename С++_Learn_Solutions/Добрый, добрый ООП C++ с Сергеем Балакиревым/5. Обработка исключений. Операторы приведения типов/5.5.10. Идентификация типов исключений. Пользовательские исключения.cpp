// Дата сдачи: 2026-05-16

#include <iostream>

class ColorRGBError : public std::exception {
	std::string message;

public:
	ColorRGBError(const std::string &message) : message(message) {}

	const char *what() const noexcept override { return message.c_str(); }
};

class ColorRGBValueError : public ColorRGBError {
public:
	ColorRGBValueError(const std::string &message) : ColorRGBError(message) {}
};

class ColorRGBIndexError : public ColorRGBError {
public:
	ColorRGBIndexError(const std::string &message) : ColorRGBError(message) {}
};

class ColorRGB {
	short r{0}, g{0}, b{0};

	class Proxy {
		short &color;

	public:
		Proxy(short &num) : color(num) {}

		Proxy &operator=(int num) {
			if (num < 0 || num > 255)
				throw ColorRGBValueError("Valid values must be in the range [0; 255]");
			this->color = num;
			return *this;
		}

		operator short() const { return this->color; }
	};

public:
	ColorRGB() = default;

	ColorRGB(short r, short g, short b) : r{r}, g{g}, b{b} {
		if (r < 0 || g < 0 || b < 0 || r > 255 || g > 255 || b > 255)
			throw ColorRGBValueError("Valid values must be in the range [0; 255]");
	}

	void set_rgb(short r, short g, short b) {
		this->r = r;
		this->g = g;
		this->b = b;
	};

	short operator[](int index) const {
		if (index < 0 || index > 2)
			throw ColorRGBIndexError("Index must be in range [0; 2]");
		switch (index) {
			case 0:
				return this->r;
			case 1:
				return this->g;
			case 2:
				return this->b;
		}
	}

	Proxy operator[](int index) {
		if (index < 0 || index > 2)
			throw ColorRGBIndexError("Index must be in range [0; 2]");
		switch (index) {
			case 0:
				return Proxy(this->r);
			case 1:
				return Proxy(this->g);
			case 2:
				return Proxy(this->b);
		}
	}

};

int main() {
	try { ColorRGB yellow{255, 201, -14}; }
	catch (ColorRGBIndexError &er) { std::cout << er.what() << std::endl; }
	catch (ColorRGBValueError &er) { std::cout << er.what() << std::endl; }
	catch (ColorRGBError &er) { std::cout << er.what() << std::endl; }

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}