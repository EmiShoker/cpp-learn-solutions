// Дата сдачи: 2026-03-08

#include <stdio.h>
#include <string.h>

int main(void) {
    char buff[512];
    int k = 0;
    FILE *fp = stdin; // имитация отрытого файлового входного потока
    if (fgets(buff, sizeof(buff), fp)) {
        char *word = strtok(buff, " \n\r\t");
        while (word != NULL) {
            k++;
            word = strtok(NULL, " \n\r\t");
        }
    }
    printf("%d", k);
    // fclose(fp); закрывать стандартный поток не нужно

    return 0;
}