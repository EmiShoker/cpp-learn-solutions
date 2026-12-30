// Дата сдачи: 2026-10-25

#include <iostream>
#include <queue>
#include <set>
#include <string>


struct Task
{
    std::string name;
    unsigned int priority;

    bool operator<(const Task& rhs) const
    {
        if (priority != rhs.priority)
        {
            return priority < rhs.priority;
        }
        return name < rhs.name;
    }
};

int main()
{
    std::priority_queue<Task> words;

    int n;
    std::cin >> n;

    while (n--)
    {
        std::string str;
        std::cin >> str;

        if (str == "add")
        {
            unsigned int priority;
            std::string task;
            std::cin >> task >> priority;

            words.push(Task{task, priority});
        }
        else if (str == "process")
        {
            if (!words.empty())
            {
                std::cout << words.top().name << '\n';
                words.pop();
            }
            else
            {
                std::cout << "Queue is empty" << '\n';
            }
        }
        else if (str == "empty")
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