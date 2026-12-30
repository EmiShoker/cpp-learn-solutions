// Дата сдачи: 2026-03-24

#include <iostream>

using type_sort = enum type_mode {
    sort_asc,
    sort_desc
};

int sort(short *ar, size_t len, type_sort type = sort_asc) {
    int k = 0;
    short mas[len];
    for (size_t i = 0; i < len; i++) {
        mas[i] = ar[i];
    }
    for (size_t i = 0; i < len; i++) {
        for (size_t j = i + 1; j < len; j++) {
            switch (type) {
                case sort_asc:
                    if (ar[i] > ar[j]) {
                        short tmp = ar[i];
                        ar[i] = ar[j];
                        ar[j] = tmp;
                    }
                    break;
                case sort_desc:
                    if (ar[i] < ar[j]) {
                        short tmp = ar[i];
                        ar[i] = ar[j];
                        ar[j] = tmp;
                    }
                    break;
            }
        }
    }

    //check
    for (size_t i = 0; i < len; i++) {
        if (ar[i] != mas[i]) k+=1;
    }
    return k;
}