// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;

struct Transaction {
    uint64_t account_id: 24;
    uint64_t amount: 20;
    uint64_t transaction_type: 2;
    uint64_t currency_code: 8;
    uint64_t is_verified: 1;
};

int main() {
    //cout << sizeof(Transaction);
    cout << boolalpha << (sizeof(Transaction) <= 12);
}