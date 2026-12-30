// Дата сдачи: 2026-02-15

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    char str[255] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';

    int sum = 0;
    char *ptr_avg = str;
    int i = 0;

    while (i < 20 && ptr_avg != NULL && *ptr_avg != '\0') {
        ptr_avg = strpbrk(ptr_avg, "0123456789");
        if (ptr_avg == NULL) break;
        sum += atoi(ptr_avg);
        i++;
        ptr_avg = strchr(ptr_avg, ',');
        if (ptr_avg != NULL) ptr_avg++;
    }

    double avg = {0.0};
    avg = (double) sum / i;
    printf("%.3f\n", avg);
    return 0;
}