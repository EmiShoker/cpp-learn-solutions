// Дата сдачи: 2026-06-18

#include <iostream>

int main() {
    int mas[21];
    for (int n = 1, i = 1; n < 21; n++, i += 2) { mas[n] = i; }

    std::cout << "Прямой порядок:" << std::endl;
    for (int i = 1; i <= 20; i++) {
        std::cout << mas[i] << " "; // Всегда выводим число и пробел
        if (i % 5 == 0) std::cout << std::endl; // Если конец строки - делаем перенос
    }
    std::cout << std::endl;
    std::cout << "Обратный порядок:" << std::endl;
    for (int i = 20; i >= 1; i--) {
        std::cout << mas[i] << " "; // Всегда выводим число и пробел
        if ((i - 1) % 5 == 0) std::cout << std::endl; // Если конец строки - делаем перенос
    }
    
    return 0;
}