// Дата сдачи: 2026-03-08

#include <stdio.h>

int main(void) {
    char buff[512];
    int w, h;

    FILE *fp = stdout; // имитация отрытого файлового потока

    scanf("%d %d", &w, &h);
    sprintf(buff, "rectangle: %d; %d", w, h);

    fputs(buff, fp);
    // fclose(fp); закрывать стандартный поток не нужно

    return 0;
}