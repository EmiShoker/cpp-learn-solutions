// Дата сдачи: 2026-06-12

#include <cstdint>
#include <iostream>

using namespace std;
#pragma pack(push, 1)
struct Nucleotide {
        uint64_t position: 25;
        uint64_t gene_num: 15;
        uint64_t chromosome_num: 6;
        uint64_t symbol: 2;
        uint64_t is_marked: 1;
        uint64_t service_info: 15;
};
#pragma pack(pop)

int main() {
        //cout << sizeof(Nucleotide);
        cout << boolalpha << (sizeof(Nucleotide) <= 8);
}