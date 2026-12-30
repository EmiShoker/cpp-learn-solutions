// Дата сдачи: 2026-03-13

#include <iostream>

namespace array_alg {
    typedef int (*PTR_FILTER_FUNC)(int);

    size_t filter_int(int *ar, size_t len_ar, PTR_FILTER_FUNC func) {
        int i = 0;
        while (i < len_ar) {
            if (!func(ar[i])) {
                for (int j = i; j < len_ar; j++) {
                    ar[j] = ar[j + 1];
                }
                len_ar--;
            }
            else i++;
        }
        return len_ar;
    }

    inline namespace filter_func {
        int even(int num) {
            return num % 2 == 0;
        }
    }
}


int main() {
    const int len = 20;
    int mas[len];
    size_t count = 0;

    while (count < len && std::cin >> mas[count]) {
        count++;
    }

    count = array_alg::filter_int(mas, count, array_alg::even);
    for (int i = 0; i < count; i++) {
        std::cout << mas[i] << " ";
    }
    return 0;
}