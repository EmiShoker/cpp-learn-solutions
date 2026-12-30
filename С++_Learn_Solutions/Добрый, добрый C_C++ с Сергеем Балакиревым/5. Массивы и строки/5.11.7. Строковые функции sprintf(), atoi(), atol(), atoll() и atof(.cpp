// Дата сдачи: 2026-02-15

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define TOTAL   10
#define MAX_LEN 50

void delete_item(char mas[TOTAL][MAX_LEN], int index, int *k) {
    for (int j = index; j < *k - 1; j++) {
        strcpy(mas[j], mas[j + 1]);
    }
    (*k)--;
}

int main(void) {
    char str[TOTAL][MAX_LEN];
    int count = 0;
    while (count < TOTAL && fgets(str[count], sizeof(str[0]) - 1, stdin)) {
        char *ptr_n = strrchr(str[count], '\n');
        if (ptr_n != NULL)
            *ptr_n = '\0';
        count++;
    }


    int i = 0;
    while (i < TOTAL) {
        char *curr = str[i];

        char *ptr = strchr(curr, ';');
        if (ptr == NULL) {
            i++;
            continue;
        }
        ptr++;

        char *ptr_end = strchr(curr, ';');
        if (ptr_end == NULL) {
            i++;
            continue;
        }
        *ptr_end = '\0';
        int price = atoi(ptr);
        *ptr_end = ';';
        if (price == 12300) {
            delete_item(str, i, &count);
        }
        i++;
    }
    for (i = 0; i < count; i++) {
        char *current = str[i];
        char *sep = strchr(current, ':');
        if (sep != NULL) {
            *sep = '\0';
            printf("%s ", current);
            *sep = ':';
        }
    }
    return 0;
}