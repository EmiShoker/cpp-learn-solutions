// Дата сдачи: 2026-05-14

#include <iostream>

class ExceptionIndexError {
	int row{0}, col{0}; // индексы (ошибочные)

public:
	ExceptionIndexError(int row = 0, int col = 0) : row(row), col(col) {}

	int get_row() const { return row; }
	int get_col() const { return col; }
};

class TicTacToe {
	enum { size_pole = 3 };

	char pole[size_pole * size_pole]{0}; // игровое поле

	class Proxy {
		char (&res)[size_pole * size_pole];
		int row_indx;

	public:
		Proxy(char (&p)[size_pole * size_pole], int row) : res{p}, row_indx{row} {}

		char &operator[](int col) {
			if (col < 0 || col >= size_pole || row_indx < 0 || row_indx >= size_pole) {
				throw ExceptionIndexError(row_indx, col);
			}
			return res[row_indx * size_pole + col];
		}

		char operator[](int col) const {
			if (col < 0 || col >= size_pole || row_indx < 0 || row_indx >= size_pole) {
				throw ExceptionIndexError(row_indx, col);
			}
			return res[row_indx * size_pole + col];
		}
	};

public:
	const char *get_pole() const { return pole; }
	int get_size() const { return size_pole; }

	Proxy operator[](int row) { return Proxy(pole, row); }
};

int main() {
	TicTacToe game;
	try {
		game[0][1] = 'o';
		game[1][1] = 'x';
		game[4][2] = 'x';
	}
	catch (ExceptionIndexError &er) {
		std::cout << "Incorrect index: " << er.get_row() << ", " << er.get_col() << '\n';
	}

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)



	return 0;
}