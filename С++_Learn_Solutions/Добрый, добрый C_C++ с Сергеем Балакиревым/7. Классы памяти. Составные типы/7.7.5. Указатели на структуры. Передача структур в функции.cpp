// Дата сдачи: 2026-02-27

#include <stdlib.h>
#include <stdio.h>

enum { total_points = 100 };

struct tag_rub {
    double ratio_usd; // курс доллара к рублю (1$ = xx рублей)
    int rubs; // количество рублей
};

int main(void) {
    struct tag_rub *account_r = malloc(sizeof(struct tag_rub));
    account_r->ratio_usd = 91.32;
    scanf("%d", &account_r->rubs);
    double usds = account_r->rubs / account_r->ratio_usd;
    printf("%.2lf", usds);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)
    free(account_r);
    return 0;
}