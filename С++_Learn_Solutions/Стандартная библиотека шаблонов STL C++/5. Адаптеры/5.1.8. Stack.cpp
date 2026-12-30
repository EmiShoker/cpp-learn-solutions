// Дата сдачи: 2026-10-25

#include <algorithm>
#include <iostream>
#include <sstream>
#include <stack>
#include <string>

int main()
{
    std::stack<char> word;

    std::string s;
    std::cin >> s;
    std::istringstream iss(s);
    char bukva;
    while (iss >> bukva)
    {
        if (!isdigit(bukva))
        {
            word.push(bukva);
        }
        else if (!isspace(bukva))
        {
            if (!word.empty())
            {
                word.pop();
            }
        }
    }
    std::string result;
    while (!word.empty())
    {
        result += word.top();
        word.pop();
    }

    std::reverse(result.begin(), result.end());
    std::cout << result << std::endl;
    return 0;
}