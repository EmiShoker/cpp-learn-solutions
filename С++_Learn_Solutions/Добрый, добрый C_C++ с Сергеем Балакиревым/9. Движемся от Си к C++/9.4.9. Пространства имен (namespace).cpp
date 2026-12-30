// Дата сдачи: 2026-03-13

#include <iostream>

namespace array_alg {
    typedef int (*PTR_FILTER_FUNC)(int);

    size_t add_int(int *src, size_t start, size_t max_len_src, const int *dest, size_t len_dest, PTR_FILTER_FUNC func) {
        for (size_t i = 0; i < len_dest && start < max_len_src; i++) {
            if (func(dest[i])) {
                src[start] = dest[i];
                start++;
            }
        }
        return start;
    }

    inline namespace filter_func {
        int mark_positive(int num) {
            return num >= 4;
        }
    }
}


int main() {
    const int len = 20;
    int marks[100] = {3, 2, 5, 4, 3};
    int ar[len];
    size_t count = 0, count_marks = 5;

    while (count < len && std::cin >> ar[count]) {
        count++;
    }

    count = array_alg::add_int(marks, count_marks, 100, ar, count, array_alg::mark_positive);
    for (int i = 0; i < count; i++) {
        std::cout << marks[i] << " ";
    }
    return 0;
}