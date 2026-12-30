// Дата сдачи: 2026-03-20

#include <iostream>
#include <string>

using std::string;
using std::cin;
using std::cout;
using std::endl;
using std::to_string; 

int main() {
    int width, height;
    cin >> width >> height;

    string data_str = "Переменная width = " + to_string(width) + ", переменная height = " + to_string(height);
    cout << data_str;
    __ASSERT_TESTS__ 
    return 0;
}