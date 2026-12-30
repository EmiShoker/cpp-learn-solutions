// Дата сдачи: 2026-04-16

#include <cstring>
#include <iostream>

class GamePole {
    int rows{}, cols{};
    char *pole{nullptr};

    public:
    GamePole(int width, int height) : rows(width), cols(height) {
        pole = new char[rows*cols]{};
    }
    GamePole(const GamePole &other) : rows(other.rows), cols(other.cols) {
        pole = new char[rows*cols]{};
    }
    
    ~GamePole() {
        delete[] pole;
    }
    void set_item(int row, int col, char value) {
        if (row >= 0 && row < rows && col >= 0 && col < cols) {
            pole[row*cols + col] = value;
        }
    }
    char get_item(int row, int col) {
        return pole[row * cols + col];
    }
    const char* get_pole(){return pole;}
    void get_size(int& rows, int& cols) const {
        rows = this->rows;
        cols = this->cols;
    };
};

int main(void)
{
    GamePole gp(10, 7);

    gp.set_item(3, 5, '#');
    gp.set_item(4, 2, '*');
    gp.set_item(4, 4, '*');


    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}