// Дата сдачи: 2026-10-25

#include <algorithm>
#include <iostream>
#include <sstream>
#include <stack>
#include <string>
#include <vector>

int main()
{
    std::stack<std::string> words;

    std::string str;
    std::getline(std::cin, str);

    std::istringstream iss(str);
    std::string word;
    while (std::getline(iss, word, ' '))
    {
        words.push(word);
    }

    while (!words.empty())
    {
        std::cout << words.top() << ' ';
        words.pop();
    }
    return 0;
}