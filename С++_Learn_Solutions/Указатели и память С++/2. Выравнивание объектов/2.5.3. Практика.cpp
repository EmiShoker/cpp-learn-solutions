// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;

struct FlightRecord {
    uint64_t flight_number: 20;
    uint64_t departure_time: 32;
    uint64_t arrival_time: 32;
    uint64_t passenger_capacity: 10;
    uint64_t airline_code: 5;
    uint64_t status: 2;
    uint64_t is_international: 1;
};

int main() {
    //cout << sizeof(FlightRecord);
    cout << boolalpha << (sizeof(FlightRecord) <= 16);
}