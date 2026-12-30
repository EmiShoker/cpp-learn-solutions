// Дата сдачи: 2026-10-27

#include <iostream>
#include <iterator>
#include <vector>

int main()
{

    int n;
    std::cin >> n;

    std::vector<int> vec;
    vec.reserve(n);
    while (n--)
    {
        int i;
        std::cin >> i;
        vec.push_back(i);
    }
    for (auto it = vec.begin(); it != vec.end(); ++it)
    {
        if (*it % 2 != 0)
        {
            vec.erase(it);
        }
    }
    std::copy(vec.begin(), vec.end(), std::ostream_iterator<int>(std::cout, " "));
    return 0;
}