// Дата сдачи: 2026-04-09

#include <iostream>

class Point {
    int x, y;
public:
    Point(char *str) {
        char *ptr = str;
        x = atoi(str);
        while (*ptr != ' ') {
            ptr++;
        }
        y = atoi(ptr);
    }

    int get_x() { return x; }
    int get_y() { return y; }
};