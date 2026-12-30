// Дата сдачи: 2026-03-24

#include <cstring>
#include <iostream>

bool check_password(char *str, const char *chairs = "$%!?@#") {
    if (strpbrk(str, chairs) && strlen(str) >= 8) {
        return true;
    }
    return false;
}

int main() {
    char str[100];
    std::cin >> str;
    std::cout << ((check_password(str)) ? "yes" : "no");
    return 0;
}