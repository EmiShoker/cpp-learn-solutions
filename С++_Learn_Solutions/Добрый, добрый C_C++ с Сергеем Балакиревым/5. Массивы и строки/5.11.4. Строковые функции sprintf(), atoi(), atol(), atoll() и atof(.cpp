// Дата сдачи: 2026-02-14

#include <string.h>
#include <stdio.h>

int main(void) {
    int hh, mm, ss;
    scanf("%d %d %d", &hh, &mm, &ss);

    char info[100];
    const char format[] = "%s:%s:%s";

    char hh_str[3], mm_str[3], ss_str[3];

    (hh >= 0 && hh < 24) ? sprintf(hh_str, "%02d", hh) : strcpy(hh_str, "--");
    (mm >= 0 && mm < 60) ? sprintf(mm_str, "%02d", mm) : strcpy(mm_str, "--");
    (ss >= 0 && ss < 60) ? sprintf(ss_str, "%02d", ss) : strcpy(ss_str, "--");

    sprintf(info, format, hh_str, mm_str, ss_str);
    puts(info);

    return 0;
}