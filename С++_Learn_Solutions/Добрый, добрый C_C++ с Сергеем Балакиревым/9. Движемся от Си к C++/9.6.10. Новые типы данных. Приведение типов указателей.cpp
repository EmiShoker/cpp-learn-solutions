// Дата сдачи: 2026-03-14

#include <iostream>

enum { matrix_size = 4 };

int main() {
    short matrix[matrix_size][matrix_size] = {0};
    int count = 0;
    size_t len = sizeof(matrix);
    while (count < len && std::cin >> matrix[count / matrix_size][count % matrix_size])
        count++;
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++) {
            std::cout << matrix[i][j];
            if (j < matrix_size - 1) std::cout << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}