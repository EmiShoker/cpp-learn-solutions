// Дата сдачи: 2026-04-22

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
        coords = new short[dims];
        std::copy(other.coords, other.coords + dims, coords);
    };

    size_t get_dims() const { return dims; }

    short operator[](size_t i) const {
        if (i < dims) return coords[i];
        return 0;
    }

    short& operator[](size_t i) {
        if (i < dims) return coords[i];
        static short error = 0;
        return error;
    }

    PointND& operator=(const PointND& other) {
        if(this != &other) {
            delete[] coords;
            dims = other.dims;
            if (dims > 0) {
                coords = new short[dims];
                std::copy(other.coords, other.coords + dims, coords);
            } else coords = nullptr;
        }
        return *this;
    }
    PointND& operator+=(const PointND& other) {
        if (this->dims == other.dims) {
            for(size_t i = 0; i < dims; ++i) {
                coords[i] += other.coords[i];
            }
        }
        return *this;
    }
    PointND& operator-=(const PointND& other) {
        if (this->dims == other.dims) {
            for(size_t i = 0; i < dims; ++i) {
                coords[i] -= other.coords[i];
            }
        }
        return *this;
    }
    PointND& operator++() {
        for(size_t i = 0; i < dims; ++i) {
            ++coords[i];
        }
        return *this;
    }
    PointND operator++(int) {
        PointND prev = *this;
        for(size_t i = 0; i < dims; ++i) {
            ++coords[i];
        }
        return prev;
    }
    PointND& operator--() {
        for(size_t i = 0; i < dims; ++i) {
            --coords[i];
        }
        return *this;
    }
    PointND operator--(int) {
        PointND prev = *this;
        for(size_t i = 0; i < dims; ++i) {
            --coords[i];
        }
        return prev;
    }
};