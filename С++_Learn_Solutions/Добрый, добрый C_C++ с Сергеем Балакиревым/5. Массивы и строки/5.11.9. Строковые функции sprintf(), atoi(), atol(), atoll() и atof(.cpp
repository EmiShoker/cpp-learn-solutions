// Дата сдачи: 2026-02-16

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define  MAX_LEN 255
#define  MAX_SCORE 20


int copy_item(char *source, char *target, char delimiter) {
    char *start = source;
    char *end = strchr(source, delimiter);

    int len;

    if (end == NULL) {
        len = strlen(source);
        strcpy(target, start);
    } else {
        len = end - source;
        strncpy(target, start, len);
        target[len] = '\0';
    }
    return len;
}

int main(void) {
    char str[MAX_LEN] = {0};
    fgets(str, sizeof(str) - 1, stdin);
    char *ptr_n = strrchr(str, '\n');
    if (ptr_n != NULL)
        *ptr_n = '\0';


    char surname[MAX_LEN] = {0};
    int scores[MAX_SCORE] = {};
    int score_count = 0;

    char *current = str;
    char temp[MAX_LEN] = {0};

    int surname_len = copy_item(current, surname, ' ');

    if (surname_len > 0) {
        current += surname_len + 1;
    } else {
        return 0;
    }

    while (score_count < MAX_SCORE) {
        while (*current == ' ') {
            current++;
        }

        if (*current == '\0') {
            break;
        };

        int len_token = copy_item(current, temp, ' ');

        if (len_token > 0) {
            scores[score_count] = atoi(temp);
            score_count++;
            current += len_token + 1;
        } else break;
    }

    char result[MAX_LEN] = {0};

    sprintf(result, "%s:", surname);
    for (int i = 0; i < score_count; i++) {
        if (i == 0) sprintf(result + strlen(result), " %d", scores[i]);
        else sprintf(result + strlen(result), ", %d", scores[i]);
    }
    puts(result);
    return 0;
}