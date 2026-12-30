// Дата сдачи: 2026-10-27

#include <iostream>
#include <vector>

using namespace std;

template <typename Container>
void print(const Container& con)
{
    for (const auto& x : con)
    {
        cout << x << " ";
    }
    cout << '\n';
}

int main()
{
    vector<int> vec_int = {1, 2, 3, 4, 5};
    vector<char> vec_ch = {'a', 'b', 'c', 'd', 'e'};

    print(vec_int);
    print(vec_ch);
}