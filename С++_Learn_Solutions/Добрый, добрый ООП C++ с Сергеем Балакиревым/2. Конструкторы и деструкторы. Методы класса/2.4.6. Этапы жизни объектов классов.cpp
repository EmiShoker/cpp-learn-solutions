// Дата сдачи: 2026-04-11

#include <iostream>

class Graph {
    double* data {nullptr}; // массив вещественных значений
    int length {0}; // длина массива (число элементов)

    public:
    Graph() = default;
    Graph(double* mas, int size) : length(size) {
        set_data(mas, length);
    }

    ~Graph() {
        delete[] data;
    }

    void set_data(const double* ar, int size) {
        if (data != nullptr) delete[] data;
        data = new double[size];
        for (int i = 0; i < size; i++) {
            data[i] = ar[i];
        }
        length = size;
    }
    double* get_data() {return data;}
    int get_length() {return length;}
};

int main(void)
{
    double coords[] = {5, 0.4, 2.7, -3.2};
    Graph gr;

    gr.set_data(coords, sizeof(coords)/sizeof(double));

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}