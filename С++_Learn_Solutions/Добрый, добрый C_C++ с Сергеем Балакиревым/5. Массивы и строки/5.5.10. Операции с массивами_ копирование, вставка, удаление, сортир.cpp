// Дата сдачи: 2026-02-09

#include <stdio.h>
#include <stdbool.h>

#define TOTAL     20

int main(void) {
    float ws[TOTAL] = {0.0f};
    size_t count = 0;
    size_t sz_ar = sizeof(ws) / sizeof(*ws);

    while (count < sz_ar && scanf("%f", &ws[count]) == 1)
        count++;

    bool flag = true;

    for (size_t i = 0; i < count / 2; i++) {
        for (size_t j = (count / 2); j < count - 1 - i; j++) {
            if (ws[j] < ws[j + 1]) {
                float temp = ws[j];
                ws[j] = ws[j + 1];
                ws[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < count; i++) {
        printf("%.2f ", ws[i]);
    }


    // здесь продолжайте программу

    return 0;
}