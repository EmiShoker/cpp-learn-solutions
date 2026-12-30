// Дата сдачи: 2026-03-01

#include <stdio.h>
#include <stdarg.h>
#include <string.h>

typedef struct {
    char fname[100];
    int old;
    int stag;
    int salary;
    double efs;
} PERSON;

void fill_data(PERSON *st, const char *format, ...) {
    int i = 0;
    va_list args;
    va_start(args, format);

    const char *ptr = format;
    while (*ptr != '\0') {
        if (*ptr == '#') {
            ptr++;
            switch (*ptr) {
                case 'f': strcpy(st->fname, va_arg(args, char *));
                    break;
                case 'o': st->old = va_arg(args, int);
                    break;
                case 'g': st->stag = va_arg(args, int);
                    break;
                case 's': st->salary = va_arg(args, int);
                    break;
                case 'e': st->efs = va_arg(args, double);
                    break;
            }
        }
        ptr++;
    }
    va_end(args);
}

int main(void) {
    PERSON st1;
    fill_data(&st1, "#o #e #s #f", 42, 0.1, 100, "Oorzhak");


    return 0;
}