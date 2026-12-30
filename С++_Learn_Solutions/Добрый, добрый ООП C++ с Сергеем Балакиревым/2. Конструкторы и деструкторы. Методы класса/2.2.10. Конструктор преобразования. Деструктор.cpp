// Дата сдачи: 2026-04-10

#include <cstring>
#include <iostream>

class VectorN {
    int dims {}; // размерность вектора (число координат)
    short* coords {nullptr}; // указывает на массив с координатами
public:
    VectorN(short dim1, short dim2) : dims(2) {
        coords = new short[]{dim1, dim2};
    }
    VectorN(int size) : dims(size), coords(new short[size]{}) {}
    VectorN(short* data, int size) : dims(size), coords(new short[size]{}) {
        memcpy(coords, data, size * sizeof(short));
    }

    ~VectorN() {
        std::cout << "delete coords: ";
        for (int i = 0; i < dims; i++) {
            std::cout << coords[i] << (i < dims - 1 ? " " : "");
        }
        std::cout << std::endl;
        delete[] coords;
    }

    const short *get_coords() {
        return coords;
    }
    int get_dims() {
        return dims;
    }
};