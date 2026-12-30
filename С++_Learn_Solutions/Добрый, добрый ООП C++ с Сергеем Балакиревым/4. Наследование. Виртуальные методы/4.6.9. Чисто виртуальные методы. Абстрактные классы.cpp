// Дата сдачи: 2026-05-08

#include <cmath>
#include <iostream>

class Vector3D {
	int x{0}, y{0}, z{0};

	class Proxy {
		int &ref;

	public:
		Proxy(int &ref) : ref(ref) {}

		void operator=(const int num) const { ref = num; }

		operator int() const { return ref; }
	};

public:
	Vector3D(int a = 0, int b = 0, int c = 0) : x(a), y(b), z(c) {}

	void set_data(int a, int b, int c) {
		x = a;
		y = b;
		z = c;
	}

	Proxy operator[](int index) {
		switch (index) {
			case 0:
				return Proxy{x};
			case 1:
				return Proxy{y};
			case 2:
				return Proxy{z};
		}
	}

	operator double() const {
		return sqrt(x*x + y*y + z*z);
	}
};