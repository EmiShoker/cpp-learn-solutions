// Дата сдачи: 2026-02-26

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct tag_vector {
    short x;
    short y;
    short z;
};

int main(void) {
    struct tag_vector vector;
    scanf("%hd %hd %hd", &vector.x, &vector.y, &vector.z);
    __ASSERT_TESTS__
    return 0;
}