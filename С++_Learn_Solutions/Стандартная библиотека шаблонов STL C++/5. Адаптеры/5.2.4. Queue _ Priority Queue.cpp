// Дата сдачи: 2026-10-25

#include <iostream>
#include <queue>
#include <sstream>
#include <string>


int main()
{
    std::queue<std::string> words;

    int n;
    std::cin >> n;

    while (n--)
    {
        std::string str;
        std::cin >> str;

        if (str == "add")
        {
            std::string task;
            std::cin >> task;

            words.push(task);
        }
        if (str == "process")
        {
            if (!words.empty())
            {
                std::cout << words.front() << '\n';
                words.pop();
            }
            else
            {
                std::cout << "Queue is empty" << '\n';
            }
        }
        if (str == "empty")
        {
            if (!words.empty())
            {
                std::cout << "Queue is not empty" << '\n';
            }
            else
            {
                std::cout << "Queue is empty" << '\n';
            }
        }
    }


    return 0;
}