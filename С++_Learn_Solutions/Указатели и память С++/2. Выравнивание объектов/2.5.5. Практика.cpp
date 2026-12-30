// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;

#pragma pack(push, 1)
struct Professor {
        uint32_t id: 24;
        const char *name;
};

struct StudentRecord {
        uint32_t id: 24;
        uint32_t age: 7;
        uint32_t is_scholarship: 1;
        float gpa;
        const uint64_t *name;
        Professor &advisor;

};
#pragma pack(pop)
int main() {
        //cout << sizeof(StudentRecord);
        cout << boolalpha << (sizeof(StudentRecord) <= 24);
}