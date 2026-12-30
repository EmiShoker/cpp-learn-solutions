// Дата сдачи: 2026-10-25

#include <iostream>
#include <vector>

int main()
{
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> matrix(n, std::vector<int>(n));

    int x, y;
    std::cin >> x >> y;


    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int p;
            std::cin >> p;

            matrix[i][j] = p;
        }
    }

    int max_n = std::max(x, y);
    for (int i = 0; i < max_n + 1; i++)
    {
        for (int j = 0; j < max_n + 1; j++)
        {
            if (matrix[i][j] == 1)
            {
                matrix[i][j] = 2;
            }
        }
    }

    for (auto& i : matrix)
    {
        for (auto& j : i)
        {
            std::cout << j << ' ';
        }
        std::cout << '\n';
    }

    return 0;
}