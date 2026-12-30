// Дата сдачи: 2026-01-31

#include <stdio.h>

#define MUL_VAR_NAME(A,B) mul_##A##_##B

int main(void) {
    int var1, var2;

    if (scanf("%d %d", &var1, &var2) != 2) {
        printf("Error");
        return 0;
    }
    int MUL_VAR_NAME(var1, var2) = var1 * var2;
    printf("%d\n", mul_var1_var2);
    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    
    return 0;
}