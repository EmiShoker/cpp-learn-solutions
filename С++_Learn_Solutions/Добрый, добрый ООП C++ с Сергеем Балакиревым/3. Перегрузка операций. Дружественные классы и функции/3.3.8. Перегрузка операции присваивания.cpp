// Дата сдачи: 2026-04-18

#include <iostream>
#include <string>

class BankAccount {
    std::string fio; // владелец счета
    long volume_rub {0}; // объем средств в рублях

public:
    BankAccount() = default;
    explicit BankAccount(const std::string& surname, long vol=0) : fio(surname), volume_rub(vol) {}

    const std::string& get_fio() {return fio;}
    long get_volume_rub() {return volume_rub;}

    BankAccount& operator=(long number) {
        this->volume_rub = number;
        return *this;
    }
};