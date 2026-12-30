// Дата сдачи: 2026-04-19

#include <iostream>

class PointND {
    short* coords {nullptr}; // координаты точки
    size_t dims {0}; // число координат
public:
    PointND() = default;
    PointND(short* cds, size_t len) : dims(len)
    {
        coords = new short[dims];
        for(size_t i = 0;i < dims; ++i)
            coords[i] = cds[i];
    }
    ~PointND() { delete[] coords; }

    PointND(const PointND& other) : dims(other.dims) {
        if (other.coords != nullptr) {
            coords = new short[dims];
            std::copy(other.coords, other.coords + other.dims, coords);
        }
    }
    PointND& operator=(const PointND& other) {
        if (this != &other) {
            delete[] coords;
            dims = other.dims;
            if (other.coords != nullptr) {
                coords = new short[dims];
                std::copy(other.coords, other.coords + other.dims, coords);
            }
        }
        return *this;
    }

    short operator[](int i) const { return coords[i]; }

    short& operator[](int i){ return coords[i]; }
};