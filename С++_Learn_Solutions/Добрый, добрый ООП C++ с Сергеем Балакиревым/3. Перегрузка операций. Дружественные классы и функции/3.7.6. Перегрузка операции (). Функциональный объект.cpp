// Дата сдачи: 2026-04-24

#include <cstring>
#include <iostream>
#include <string>

class ConvertToInt {
    const char *allowed_symbols = "0123456789+-.";
    bool error_occurred = false;
    public:
    int operator() (const char *num) {
        error_occurred = false;
        if (!num) {
            error_occurred = true;
            return 0;
        }
        for (int i = 0; i < strlen(num); i++) {
            if (strchr(allowed_symbols,num[i])) continue;
            return 0;
        }
        return std::atoi(num);
    }
    bool is_error() const {
        return  error_occurred;
    }
};

int main()
{
    ConvertToInt str_to_int;
    std::string digit;
    getline(std::cin, digit);

    const char* str = digit.c_str(); // массив символов char с прочитанной строкой

    int result = str_to_int(str);

    std::cout << result << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    return 0;
}