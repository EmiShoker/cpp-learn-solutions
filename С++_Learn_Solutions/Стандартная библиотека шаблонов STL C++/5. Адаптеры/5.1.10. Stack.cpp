// Дата сдачи: 2026-10-25

#include <algorithm>
#include <iostream>
#include <list>
#include <stack>
#include <string>
#include <vector>

int main()
{
    std::stack<std::string> operations;

    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::string command;
        std::cin >> command;
        if (command == "add")
        {
            std::string word;
            std::cin >> word;
            operations.push(word);
        }
        if (command == "undo")
        {
            if (!operations.empty())
            {
                operations.pop();
            }
        }
        if (command == "print")
        {
            if (operations.empty())
            {
                std::cout << "empty" << '\n';
            }
            else
            {
                std::vector<std::string> temp;
                while (!operations.empty())
                {
                    temp.push_back(operations.top());
                    operations.pop();
                }
                std::reverse(temp.begin(), temp.end());
                for (auto it = temp.begin(); it != temp.end(); it++)
                {
                    std::cout << *it << ' ';
                    operations.push(*it);
                }
                std::cout << '\n';
            }
        }
    }
    return 0;
}