// Дата сдачи: 2026-03-13

#include <iostream>

namespace array_alg {
    typedef enum {
        sort_asc = 1,
        sort_desc = -1
    } TYPE_SORT;

    void sorted_int(int *ar, size_t len_ar, TYPE_SORT type) {
        switch (type) {
            case sort_asc:
                for (int i = 0; i < len_ar - 1; i++) {
                    for (int j = 0; j < len_ar - i - 1; j++) {
                        if (ar[j] > ar[j + 1]) {
                            int tmp = ar[j];
                            ar[j] = ar[j + 1];
                            ar[j + 1] = tmp;
                        }
                    }
                }
                break;
            case sort_desc:
                for (int i = 0; i < len_ar - 1; i++) {
                    for (int j = 0; j < len_ar - i - 1; j++) {
                        if (ar[j] < ar[j + 1]) {
                            int tmp = ar[j];
                            ar[j] = ar[j + 1];
                            ar[j + 1] = tmp;
                        }
                    }
                }
                break;
        }
    }
}


int main() {
    const int len = 20;
    int mas[len];
    int count = 0;

    while (count < len && std::cin >> mas[count]) {
        count++;
    }

    array_alg::sorted_int(mas, count, array_alg::sort_desc);

    for (int i = 0; i < count; i++) {
        std::cout << mas[i] << " ";
    }
    return  0;
}