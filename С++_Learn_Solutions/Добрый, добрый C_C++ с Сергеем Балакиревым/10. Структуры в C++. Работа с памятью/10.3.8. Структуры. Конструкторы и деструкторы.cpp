// Дата сдачи: 2026-03-29

#include <iostream>
#include <string>

#define US unsigned char

struct dtime {
private:
    US hours;
    US minutes;
    US seconds;

public:
    dtime(US hs = 0, US ms = 0, US sc = 0) {
        hours = hs;
        minutes = ms;
        seconds = sc;
    };

    ~dtime() {
    };

    std::string get_time() {
        char buf[9];
        snprintf(buf, 9, "%02u:%02u:%02u", (int) hours, (int) minutes, (int) seconds);
        return std::string(buf);
    }

    void set_time(US hours, US minutes, US seconds) {
        this->hours = hours;
        this->minutes = minutes;
        this->seconds = seconds;
    }

    static dtime sum_time(const dtime &t1, const dtime &t2) {
        dtime sum;
        unsigned int total_seconds = t1.seconds + t2.seconds;
        unsigned int total_minutes = (t1.minutes + t2.minutes) + (total_seconds / 60);
        sum.seconds = total_seconds % 60;
        sum.minutes = total_minutes % 60;
        sum.hours = (t1.hours + t2.hours + (total_minutes / 60)) % 24;
        return sum;
    }
};

int main(void) {
    dtime tm1, tm2;
    unsigned h1, m1, s1;
    std::cin >> h1 >> m1 >> s1;
    tm1.set_time(h1, m1, s1);
    unsigned h2, m2, s2;
    std::cin >> h2 >> m2 >> s2;
    tm2.set_time(h2, m2, s2);

    auto time_res = dtime::sum_time(tm1, tm2);
    std::string buffer = time_res.get_time();
    std::cout << buffer << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


    return 0;
}