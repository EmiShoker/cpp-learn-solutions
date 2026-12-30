// Дата сдачи: 2026-04-21

#include <iostream>
#include <string>

class BankAccount
{
    std::string fio; // владелец счета
    long volume_rub {0}; // объем средств в рублях

public:
    BankAccount(std::string fio, long volume_rub=0) : fio(std::move(fio)), volume_rub(volume_rub) {}

    const std::string& get_fio(){ return  fio;}
    long get_volume_rub() { return volume_rub;}

    BankAccount& operator=(int i) {
        volume_rub = i;
        return *this;
    }
    BankAccount& operator+=(int i) {
        volume_rub += i;
        return *this;
    }
    BankAccount& operator-=(int i) {
        volume_rub -= i;
        return *this;
    }
    BankAccount& operator+=(BankAccount &other) {
        volume_rub += other.volume_rub;
        return *this;
    }
    BankAccount& operator-=(BankAccount &other) {
        volume_rub -= other.volume_rub;
        return *this;
    }
};