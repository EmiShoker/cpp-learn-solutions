// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;

enum class EmploymentStatus : uint8_t {
    Active,
    OnLeave,
    Retired,
    Terminated
};


struct EmployeeRecord {
    uint64_t id: 24;
    uint64_t salary: 19;
    uint64_t is_manager: 1;
    uint64_t status: 8;
    uint64_t department_id: 8;
    uint64_t short_name: 1;

};

int main() {
    //cout << sizeof(EmployeeRecord);
    cout << boolalpha << (sizeof(EmployeeRecord) <= 8);
}