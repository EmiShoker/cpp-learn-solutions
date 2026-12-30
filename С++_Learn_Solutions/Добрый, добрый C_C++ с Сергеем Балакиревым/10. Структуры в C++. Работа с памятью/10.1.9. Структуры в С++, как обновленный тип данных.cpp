// Дата сдачи: 2026-03-28

#include <iostream>

struct tag_time {
    unsigned char hours;
    unsigned char minutes;
    unsigned char seconds;

    char *get_time(char *str, size_t max_length) {
        snprintf(str, max_length, "%02u:%02u:%02u", hours, minutes, seconds);
        return str;
    }

    static tag_time sum_time(const tag_time &t1, const tag_time &t2) {
        tag_time sum;
        unsigned int total_seconds = t1.seconds + t2.seconds;
        unsigned int total_minutes = (t1.minutes + t2.minutes) + (total_seconds / 60);
        sum.seconds = total_seconds % 60;
        sum.minutes = total_minutes % 60;
        sum.hours = (t1.hours + t2.hours + (total_minutes / 60)) % 24;
        return sum;
    }
};

int main(void) {
    tag_time tm1, tm2;
    int h, m, s;

    std::cin >> h >> m >> s;
    tm1.hours = (unsigned char) h;
    tm1.minutes = (unsigned char) m;
    tm1.seconds = (unsigned char) s;

    std::cin >> h >> m >> s;
    tm2.hours = (unsigned char) h;
    tm2.minutes = (unsigned char) m;
    tm2.seconds = (unsigned char) s;

    tag_time time_res = tag_time::sum_time(tm1, tm2);
    char buffer[9];
    time_res.get_time(buffer, sizeof(buffer));
    std::cout << buffer;
    __ASSERT_TESTS__
    // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}