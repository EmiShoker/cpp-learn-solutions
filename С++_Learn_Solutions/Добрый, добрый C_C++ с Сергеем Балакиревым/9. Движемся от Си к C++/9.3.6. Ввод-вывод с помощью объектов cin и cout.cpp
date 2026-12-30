// Дата сдачи: 2026-03-11

#include <iostream>

int main() {
     int a, b;
     std::cin >> a >> b;
     for (int i = a; i <= b; i++) {
          if (i % 3 ==0) {
               std::cout << i << " ";
          }
     }
     return 0;
}