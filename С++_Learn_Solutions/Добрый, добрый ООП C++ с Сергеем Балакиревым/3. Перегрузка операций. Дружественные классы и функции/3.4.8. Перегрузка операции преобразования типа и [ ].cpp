// Дата сдачи: 2026-04-20

#include <iostream>

class TicTacToe {
    enum { size_pole = 3 };
    char pole[size_pole * size_pole] {0}; // игровое поле

    class Proxy {
        int indx_row;
        TicTacToe* obj_this;

        public:
        Proxy(TicTacToe* obj_this, int indx) : obj_this(obj_this), indx_row(indx) {}

        char& operator[](int indx_col) {
            static char error_cell = 0;
            if (indx_col < 0 || indx_col >= size_pole || indx_row < 0 || indx_row >= size_pole) {return error_cell;}
            return obj_this->pole[indx_row * size_pole + indx_col];
        }
    };
public:
    TicTacToe(){}

    const char* get_pole() const { return pole; }
    int get_size() const { return size_pole; }

    Proxy operator[](int indx_row) {
        return {this, indx_row};
    }
};

int main(void)
{
    TicTacToe *ptr_game = new TicTacToe();
    (*ptr_game)[0][0] = 'x';
    (*ptr_game)[1][1] = 'x';
    (*ptr_game)[2][2] = 'x';

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_game;

    return 0;
}