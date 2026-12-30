// Дата сдачи: 2026-04-21

#include <iostream>
#include <string>

struct BankAccount {
    std::string fio; // ФИО счета
    long volume {0}; // объем средств на счете

    BankAccount() = default;
    BankAccount(const std::string& fio, long vol) : fio(fio), volume(vol)
    { }

    BankAccount& operator+=(const int vol) {
        this->volume += vol;
        return *this;
    }
    BankAccount& operator-=(const int vol) {
        this->volume -= vol;
        return *this;
    }
    BankAccount& operator*=(const double vol) {
        this->volume = (long)(this->volume * vol);
        return *this;
    }
    BankAccount& operator/=(const int vol) {
        this->volume /= vol;
        return *this;
    }
    BankAccount& operator%=(const int vol) {
        this->volume %= vol;
        return *this;
    }

};

class Bank {
    enum { max_accounts = 100 }; // максимальное количество счетов
    BankAccount* acs {nullptr}; // массив из счетов
    size_t count {0}; // текущее количество счетов
public:
    Bank()
    {
        acs = new BankAccount[max_accounts];
    }
    Bank(BankAccount* lst, size_t size)
    {
        count = (size > max_accounts) ? max_accounts : size;

        acs = new BankAccount[max_accounts];
        for(int i = 0;i < count; ++i)
            acs[i] = lst[i];
    }
    ~Bank() { delete[] acs; }

    Bank(const Bank& other) {
        acs = new BankAccount[max_accounts];
        count = other.count;
        std::copy(other.acs, other.acs + count, acs);
    }

    Bank& operator=(const Bank& other) {
        if(this != &other) {
            delete[] acs;
            acs = new BankAccount[max_accounts];
            count = other.count;
            std::copy(other.acs, other.acs + count, acs);
        }
        return *this;
    }

    const BankAccount* get_accounts() const { return acs;}
    size_t get_count() const { return count; }

    Bank& operator+=(const BankAccount &other) {
        if (this->count < max_accounts) this->acs[this->count++] = other;
        return *this;
    }
    Bank operator+(const BankAccount &other) {
        Bank temp = *this;
        if (temp.count < max_accounts) temp.acs[temp.count++] = other;
        return temp;
    }
};

int main(void)
{
    BankAccount initial_accounts[] = {
        {"А. Дзюба", 43056},
        {"П. Гагарина", 1335395},
        {"О. Бузова", 0},
        {"Тимати", -546}
    };
    Bank my_bank(initial_accounts, sizeof(initial_accounts)/sizeof(*initial_accounts));

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}