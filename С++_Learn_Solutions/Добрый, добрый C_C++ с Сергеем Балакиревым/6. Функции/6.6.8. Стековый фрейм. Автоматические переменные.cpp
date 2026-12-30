// Дата сдачи: 2026-02-22

#include <string.h>
#include <stdio.h>
#define MAX_SIZE    20

void strip_str(char s[], char s2[]) {
    char temp[100];
    char *ptr = s;
    const char *read_ptr = s;

    while (*read_ptr != '\0') {
        if (strchr(s2, *read_ptr) == NULL) {
            *ptr = *read_ptr;
            ptr++;
        }
        read_ptr++;
    }
    *ptr = '\0';
}

int main(void) {
    char str[100] = {0}, str2[20];
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';


    strip_str(str, ".,-!?");
    puts(str);

    return 0;
}