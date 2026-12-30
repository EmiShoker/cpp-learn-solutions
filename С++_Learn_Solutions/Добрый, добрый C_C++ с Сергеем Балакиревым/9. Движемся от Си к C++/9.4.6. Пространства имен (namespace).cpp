// Дата сдачи: 2026-03-13

#include <iostream>

namespace math {
    int ar_compare(const short *a1, size_t len_a1, const short *a2, size_t len_a2) {
        if (len_a1 == len_a2) {
            for (int i = 0; i < len_a1; i++) {
                if (a1[i] != a2[i]) {
                    return 0;
                }
            }
            return 1;
        }
        return 0;
    }
}


int main() {
    short ar1[] = {1, 2, 3, 4, 5};
    short ar2[] = {1, 2, 5, 3, 4};

    int res = math::ar_compare(ar1, sizeof(ar1) / sizeof(short), ar2, sizeof(ar2) / sizeof(short));
    __ASSERT_TESTS__
    return 0;
}