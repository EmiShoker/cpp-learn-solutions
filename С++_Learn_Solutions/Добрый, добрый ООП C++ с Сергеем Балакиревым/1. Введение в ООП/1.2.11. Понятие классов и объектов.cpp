// Дата сдачи: 2026-04-08

#include <cstring>
#include <iostream>
class Clock {
    unsigned time_current;
public:
    void set_time(unsigned tm) {
        this->time_current = tm;
    }
    unsigned get_hours() {
        return time_current / 3600;
    }

    unsigned get_minutes()  {
        return (time_current % 3600) / 60;
    }

    unsigned get_seconds()  {
        return time_current % 60;
    }
};

int main() {
    unsigned tm;
    std::cin >> tm;
    Clock *ptr_cl = new Clock();
    ptr_cl->set_time(tm);
    char str[8];
    sprintf(str, "%02d:%02d:%02d", ptr_cl->get_hours(), ptr_cl->get_minutes(), ptr_cl->get_seconds());
    std::cout << str << std::endl;
    __ASSERT_TESTS__
    delete ptr_cl;
    return 0;
}