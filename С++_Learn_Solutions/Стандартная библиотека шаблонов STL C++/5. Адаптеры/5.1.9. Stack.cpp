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

    bool Flag = true;
    while (iss >> bukva)
    {
        if (!Flag)
        {
            break;
        }
        if (bukva == '(' || bukva == '[' || bukva == '{')
        {
            word.push(bukva);
        }
        if (bukva == ')' || bukva == ']' || bukva == '}')
        {
            switch (bukva)
            {
            case ')':
                {
                    if (word.top() == '(')
                    {
                        if (!word.empty())
                        {
                            word.pop();
                        }
                    }
                    else
                    {
                        Flag = false;
                    }
                    break;
                }
            case ']':
                {
                    if (word.top() == '[')
                    {
                        if (!word.empty())
                        {
                            word.pop();
                        }
                    }
                    else
                    {
                        Flag = false;
                    }
                    break;
                }
            case '}':
                {
                    if (word.top() == '{')
                    {
                        if (!word.empty())
                        {
                            word.pop();
                        }
                    }
                    else
                    {
                        Flag = false;
                    }
                    break;
                }
            }
        }
    }
    if (Flag)
    {
        std::cout << "true" << '\n';
    }
    else
    {
        std::cout << "false" << '\n';
    }


    return 0;
}