// Дата сдачи: 2026-04-27

#include <iostream>

class CoordsND {
    enum {max_coords = 10};
    int *coords {nullptr}; // массив значений координат
    int size {0}; // количество координат (не более max_coords)
public:
    CoordsND() = default;
    CoordsND(int* lst, int sz)
    {
        size = (sz > max_coords) ? max_coords : sz;

        coords = new int[size];
        for(int i = 0;i < size; ++i)
            coords[i] = lst[i];
    }
    ~CoordsND() { delete[] coords; }

    CoordsND(const CoordsND& other) : size(other.size), coords(new int[size]) {
        std::copy(other.coords, other.coords + size, coords);
    }

    CoordsND(CoordsND&& move) noexcept : size(move.size) {
        coords = move.coords;
        move.coords = nullptr;
    }

    CoordsND& operator=(const CoordsND& other) {
        if (this != &other) {
            delete[] coords;
            size = other.size;
            coords = new int[size];
            std::copy(other.coords, other.coords + size, coords);
        }
        return *this;
    }
    CoordsND& operator=(CoordsND&& move) noexcept {
        if (this != &move) {
            delete[] coords;
            size = move.size;
            coords = move.coords;
            move.coords = nullptr;
        }
        return *this;
    }

    int* get_coords() { return coords; }
    int get_size() const { return size; }
};
int main()
{
    int mas[] = {-4, 10, 0, 77, 14};
    CoordsND coords(mas, sizeof(mas)/sizeof(mas[0]));

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}