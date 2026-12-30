// Дата сдачи: 2026-04-16

#include <iostream>

class BoxDims {
    unsigned short dimension {0};
    unsigned* dims {nullptr};

    public:
    BoxDims(unsigned short sz1) : dimension(1), dims(new unsigned[dimension]{sz1}) {}
    BoxDims(unsigned short sz1, unsigned short sz2) : dimension(2), dims(new unsigned[dimension]{sz1, sz2}) {}
    BoxDims(unsigned short sz1, unsigned short sz2, unsigned short sz3) : dimension(3), dims(new unsigned[dimension]{sz1, sz2, sz3}) {}
    BoxDims(unsigned* mas, unsigned short ds) : dimension(ds), dims(new unsigned[ds]) {
        for (unsigned short i = 0; i < ds; i++) {
            dims[i] = mas[i];
        }
    }
    ~BoxDims() {
        delete[] dims;
    }
    void set_dims(unsigned* ds) {
        for (int i=0; i < dimension; i++) {
            dims[i] = ds[i];
        }

    }
    unsigned short get_dimension() const{return dimension;} // возвращает значение поля dimension
    const unsigned* get_dims() const {return dims;} // возвращает массив габаритов (поле dims)
    unsigned get_volume() const {
        unsigned int volume = 1;
        for (unsigned short i = 0; i < dimension; i++) {
            volume *= dims[i];
        }
        return volume;
    }
};

int main(void)
{
    BoxDims box{3, 10, 5};
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}