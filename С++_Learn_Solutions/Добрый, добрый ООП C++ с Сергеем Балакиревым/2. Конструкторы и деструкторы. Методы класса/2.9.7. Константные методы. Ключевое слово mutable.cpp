// Дата сдачи: 2026-04-16

#include <iostream>

class CellItem {
    int row{}, col{};
    double data{};

    public:
    CellItem(int r=0, int c=0, double d=0) : row(r), col(c), data(d) {}
    
    double get_data() const {return data;}
    int get_row() const {return row;}// возвращает значение поля row
    int get_col() const {return col;} // возвращает значение поля col
    void set_data(double d) {this->data=d;} // заносит в поле data значение d
};

int main(void)
{
    CellItem cell{5, 7, 0.79};

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}