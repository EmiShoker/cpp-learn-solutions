// Дата сдачи: 2026-03-26

#include <iostream>
#include <string>

void get_line(char *buff, size_t max_buff) {
    std::string line;
    getline(std::cin, line);

    int i = 0;
    for (; i < line.length() && i < max_buff - 1; ++i)
        buff[i] = line[i];
    buff[i] = '\0';
}

int main(void) {
    char str[100];
    auto gl = [&str]() {
        std::string line;
        getline(std::cin, line);
        int i = 0;
        for (; i < line.length() && i < 99; ++i)
            str[i] = line[i];
        str[i] = '\0';
    };
    //  get_line(str, sizeof(str));
    gl();
    std::cout << str << '\n';

    return 0;
}