// Дата сдачи: 2026-10-27

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};

    auto res = distance(v.begin(), v.end());
    cout << res << endl;
}