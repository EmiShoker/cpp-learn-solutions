// Дата сдачи: 2026-03-06

#include <stdio.h>

typedef enum {
    param_int, param_double
} TYPE_PARAM;

typedef union {
    int data_i;
    double data_d;
} DATA;

DATA sum_ar(DATA mas[], size_t n, TYPE_PARAM type) {
    int res_1 = 0;
    double res_2 = 0;
    for (size_t i = 0; i < n; i++) {
        if (type == param_int) {
            res_1 += mas[i].data_i;
        } else {
            res_2 += mas[i].data_d;
        }
    }

    if (type == param_int) {
        return (DATA){.data_i = res_1};
    }
    return (DATA){.data_d = res_2};
}

int main(void) {
    sum_ar((DATA[]){{1}, {2}, {3}, {4}, {5}}, 5, param_int);
    sum_ar((DATA[]){{.data_d = 1.1}, {.data_d = 1.2}, {.data_d = 1.3}, {.data_d = 1.4}, {.data_d = 1.5}}, 5,
           param_double);
    //__ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    return 0;
}