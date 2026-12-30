// Дата сдачи: 2026-10-26

#include <deque>
#include <iostream>

int main()
{
    int N, K;

    std::cin >> N >> K;

    std::deque<int> q;

    for (int i = 1; i <= N; i++)
    {
        q.push_back(i);
    }

    int current = 0;
    while (!q.empty())
    {
        current = (current + K - 1) % q.size();

        std::cout << q[current] << " ";

        q.erase(q.begin() + current);
    }
    return 0;
}