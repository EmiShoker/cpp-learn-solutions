// Дата сдачи: 2026-03-28

#include <iostream>

enum data_type { data_none = 1, data_int, data_double };

struct point {
private:
    enum { max_coords = 3 };

    union {
        int v_int;
        double v_double;
    } coords[max_coords];

    data_type type = data_none;

public:
    void set_coords(int x, int y, int z) {
        coords[0].v_int = x;
        coords[1].v_int = y;
        coords[2].v_int = z;

        type = data_int;
    }

    void set_coords(double x, double y, double z) {
        coords[0].v_double = x;
        coords[1].v_double = y;
        coords[2].v_double = z;

        type = data_double;
    }

    data_type get_type() { return type; }
    int get_size() { return max_coords; }

    bool get_coords(int &x, int &y, int &z) {
        if (type == data_int) {
            x = coords[0].v_int;
            y = coords[1].v_int;
            z = coords[2].v_int;
            return true;
        }
        return false;
    }

    bool get_coords(double &x, double &y, double &z) {
        if (type == data_double) {
            x = coords[0].v_double;
            y = coords[1].v_double;
            z = coords[2].v_double;
            return true;
        }
        return false;
    }
};

int main(void) {
    point pt;
    pt.set_coords(5, -8, 34);
    switch (pt.get_type()) {
        case data_int: {
            int x, y, z;
            pt.get_coords(x, y, z);
            std::cout << x << " " << y << " " << z << std::endl;
            break;
        }
        case data_double: {
            double x, y, z;
            pt.get_coords(x, y, z);
            std::cout << std::fixed;
            std::cout.precision(1);
            std::cout << x << " " << y << " " << z << std::endl;
            break;
        }
        default: break;
    }
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}