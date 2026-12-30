// Дата сдачи: 2026-04-28

#include <iostream>
#include <sstream>
#include <string>

class Clock {
protected:
	unsigned time_current {0}; // текущее время в секундах

	public:
	Clock(unsigned time=0) : time_current(time) {}

	void set_time(unsigned tm) {time_current = tm;}
	unsigned get_hours() const {return time_current / 3600;}
	unsigned get_minutes() const {return (time_current % 3600) / 60;}
	unsigned get_seconds() const {return (time_current % 3600) % 60;}
};

class ClockShow : public Clock {
public:
	enum time_format { tm_hhmmss = 1, tm_hms = 2, tm_ssmmhh = 3, tm_smh = 4};
private:
	time_format format {tm_hhmmss}; // формат отображения времени

public:
	ClockShow(unsigned time=0, time_format form= tm_hhmmss) : Clock(time), format(form) {}
	void show_time() const {
		char str[9];
		switch (format) {
			case tm_hhmmss:
				snprintf(str, 9, "%02d:%02d:%02d", get_hours(), get_minutes(), get_seconds());
				break;
			case tm_hms:
				snprintf(str, 9, "%d:%d:%d", get_hours(), get_minutes(), get_seconds());
				break;
			case tm_ssmmhh:
				snprintf(str, 9, "%02d:%02d:%02d", get_seconds(), get_minutes(), get_hours());
				break;
			case tm_smh:
				snprintf(str, 9, "%d:%d:%d", get_seconds(), get_minutes(), get_hours());
				break;
		}
		std::cout << str << std::endl;
	}


};
int main()
{
	int time;
	std::cin >> time;
	ClockShow  clock(time, ClockShow::tm_hms);
	clock.show_time();
	__ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

	return 0;
}