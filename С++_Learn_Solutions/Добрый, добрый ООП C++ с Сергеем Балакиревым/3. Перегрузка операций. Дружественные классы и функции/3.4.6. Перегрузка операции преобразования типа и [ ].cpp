// Дата сдачи: 2026-04-19

#include <iostream>
#include  <cmath>
class Box3D {
    short a{0}, b{0}, c{0}; // габариты

    class Proxy {
        short &ref;

        public:
        Proxy(short &ref) : ref(ref) {}
        void operator=(short num) {
            ref = std::abs(num);
        }
        operator short () const {return ref;}
    };

    public:
    Box3D() = default;
    Box3D(short a, short b, short c) : a(a), b(b), c(c) {}
    void get_dims(short& a, short& b, short& c) const {
        a = this->a;
        b = this->b;
        c = this->c;
    }
    void set_dims(short a, short b, short c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }

    Proxy operator[](int i) {
        if (i>=0 && i <=2) {
            switch (i) {
                case 0:
                    return Proxy{a};
                case 1:
                    return Proxy{b};
                case 2:
                    return Proxy{c};
            }
        }
    }
    short operator[](int i) const {
        if (i>=0 && i <=2) {
            switch (i) {
                case 0:
                    return this->a;
                case 1:
                    return this->b;
                case 2:
                    return this->c;
            }
        }
        return 0;
    }
    operator int() const {
        return a*b*c;
    }
};