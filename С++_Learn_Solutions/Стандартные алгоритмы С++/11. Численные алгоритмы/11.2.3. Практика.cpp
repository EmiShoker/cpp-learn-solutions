// Дата сдачи: 2026-11-06

#include <iostream>
#include <vector>
#include <numeric>

int main() {
    std::vector<int> v1;
    std::vector<int> v2;
    
    int m, n;
    std::cin >> m >> n;
    while (m--) {
        int a;
        std::cin >> a;
        v1.push_back(a);
    };
    while (n--) {
        int a;
        std::cin >> a;
        v2.push_back(a);
    };
    if (v1.size() != v2.size()){
        std::cout << "Error";
    }
    else {
        int v_res = std::inner_product(v1.begin(), v1.end(), v2.begin(), 0);
        std::cout << v_res;
    };

    return 0;
}