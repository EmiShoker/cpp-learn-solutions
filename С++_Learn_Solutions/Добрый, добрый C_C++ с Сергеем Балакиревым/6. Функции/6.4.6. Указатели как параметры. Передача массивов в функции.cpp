// Дата сдачи: 2026-02-18

#include <stdio.h>
#include <string.h>

int to_csv(char *ptr, double *arr, unsigned int length) {
    strcpy(ptr, "csv: ");

    char num_str[32];

    for (int i = 0; i < length; i++) {
        sprintf(num_str, "%.2f", arr[i]);

        strcat(ptr, num_str);
        if (i < length - 1) strcat(ptr, "; ");
    }
    return length;
}

int main(void) {
    char str[100];
    double mas[21];
    int counter = 0;
    while (counter < 21 && scanf("%lf", &mas[counter]) == 1) {
        counter++;
    }
    to_csv(str, mas, counter);
    puts(str);
    return 0;
}