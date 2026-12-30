// Дата сдачи: 2026-04-18

#include <iostream>

enum type_memory {mem_none = -1, mem_corsair = 1, mem_adata = 2, mem_kingston = 3};

class Memory {
    type_memory type {mem_none}; // тип (производитель) ОЗУ
    unsigned volume{}; // объем ОЗУ в Мб
public:
    Memory(unsigned vol=0, type_memory type=mem_none) : volume(vol), type(type) {}

    friend void set_memory_data(Memory& mem, unsigned vol, type_memory tp); // заносит в поля volume и type объекта mem переданные значения
    friend void get_memory_data(const Memory& mem, unsigned& vol, type_memory& tp); // возвращает значение полей volume и type объекта mem

    friend  Memory operator+(const Memory &first, const Memory &second);
};
void set_memory_data(Memory& mem, unsigned vol, type_memory tp) {
    mem.volume = vol;
    mem.type = tp;
}
void get_memory_data(const Memory& mem, unsigned& vol, type_memory& tp) {
    vol = mem.volume;
    tp = mem.type;
}

Memory operator+(const Memory &first, const Memory &second) {
    Memory result{};
    if ( first.type == second.type ) {
        result.volume = first.volume + second.volume;
        result.type = first.type;
        return  result;
    }

    return first;
}
int main(void)
{
    Memory mem_1{8000, mem_adata}, mem_2{4000, mem_adata};
    auto res = mem_1 + mem_2;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}