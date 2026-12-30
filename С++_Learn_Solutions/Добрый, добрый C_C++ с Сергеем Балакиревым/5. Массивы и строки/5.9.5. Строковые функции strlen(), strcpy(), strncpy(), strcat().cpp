// Дата сдачи: 2026-02-11

#include <string.h>
#include <stdio.h>

int main(void) {
    char cities[6][50];
    char *ptr = cities[0];

    int len = sizeof(cities) / sizeof(cities[0]);

    int length = 0;
    int maxlength = 0;
    int maxlength2 = 0;
    char *maxptr = 0;
    char *maxptr2 = 0;

    int index1 = 0;
    int index2 = 0;
    
    for (int i = 0; i < len; i++) {
        scanf("%s", cities[i]);
        length = strlen(cities[i]);
        if (length > maxlength) {
            maxlength2 = maxlength;
            maxptr2 = maxptr;

            maxlength = length;
            maxptr = cities[i];
            index1 = i;
        } else if (length > maxlength2) {
            maxlength2 = length;
            maxptr2 = cities[i];
            index2 = i;
        }
    }
    index1 < index2 ? printf("%s %s", maxptr, maxptr2) : printf("%s %s", maxptr2, maxptr);
    
    // здесь продолжайте программу

    return 0;
}