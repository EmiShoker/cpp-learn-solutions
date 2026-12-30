// Дата сдачи: 2026-10-26

#include <deque>
#include <iostream>
#include <queue>
#include <set>

int main()
{
    int N;

    std::cin >> N;

    std::deque<int> que;
    std::multiset<int> mulset;

    while (N--)
    {
        int k;
        std::cin >> k;

        if (k > 0)
        {
            que.push_back(k);
            mulset.insert(k);
        }
        if (k == 0)
        {
            if (que.empty())
            {
                std::cout << -1 << '\n';
            }
            else
            {
                int min_num = *mulset.begin();
                std::cout << min_num << '\n';

                mulset.erase(mulset.find(que.front()));
                que.pop_front();
            }
        }
    }

    return 0;
}