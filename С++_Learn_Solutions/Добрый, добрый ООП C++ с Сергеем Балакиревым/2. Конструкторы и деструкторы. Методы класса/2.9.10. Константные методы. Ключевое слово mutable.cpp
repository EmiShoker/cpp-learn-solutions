// Дата сдачи: 2026-04-16

#include <iostream>

class GamePole {
    int rows{}, cols{};
    char *pole{nullptr};
    static GamePole *instance;

    GamePole(int r, int c) : rows(r), cols(c) {
        pole = new char[rows*cols];
        for (int i = 0; i < rows * cols; i++)
            pole[i] = 0;
    }

public:
    GamePole(const GamePole&) = delete;

    static GamePole *init(int height, int weight) {
        if (instance == nullptr) {
            instance = new GamePole(height, weight);
        }
        return instance;
    }

    ~GamePole() {
        delete[] pole;
        pole = nullptr;
    }
    void set_item(int row, int col, char value) {
        pole[row*cols + col] = value;
    }
    char get_item(int row, int col) {
        return pole[row * cols + col];
    }
    const char* get_pole() const {return pole;}
    void get_size(int& rows, int& cols) const {
        rows = this->rows;
        cols = this->cols;
    };
};

GamePole* GamePole::instance = nullptr;

int main(void)
{
    GamePole *ptr_pl = GamePole::init(5, 10);
    ptr_pl->set_item(1, 1, '@');
    ptr_pl->set_item(4, 9, '#');
    ptr_pl->set_item(3, 2, '*');

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_pl;
    return 0;
}