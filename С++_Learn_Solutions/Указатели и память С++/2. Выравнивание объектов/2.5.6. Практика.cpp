// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;

enum class EmploymentStatus : uint8_t {
        Active,
        OnLeave,
        Retired,
        Terminated,
        Probation
};
#pragma pack(push, 1)
struct Department {
        uint32_t id: 17;
        const char *name;
};

struct Employee {
        uint64_t id: 17;
        uint64_t salary: 24;
        uint64_t years_of_experience: 8;
        uint64_t position_level: 4;
        uint64_t is_remote: 1;
        uint64_t has_bonus: 1;
        const uint64_t *name;
        Department &department;
        EmploymentStatus status;
};
#pragma pack(pop)
int main() {
        //cout << sizeof(Employee);
        cout << boolalpha << (sizeof(Employee) <= 32);
}