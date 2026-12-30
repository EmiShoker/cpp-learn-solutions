// Дата сдачи: 2026-04-13

#include <iostream>
#include <string>

class Item {
    std::string name; // название программы
    unsigned short duration; // длительность в минутах

public:
    Item() : duration(0) {
    }

    Item(std::string name, unsigned short duration) : name(std::move(name)), duration(duration) {
    }

    const std::string &get_name() const {
        return name;
    }

    unsigned short get_duration() const {
        return duration;
    }
};

class TVProg {
    enum { max_length = 100 };

    Item items[max_length]; // программы
    int count{0}; // число программ

public:
    TVProg() {
    }

    TVProg(const Item mas[], int num_items) : count(num_items) {
        int items_left = (num_items > max_length) ? max_length : num_items;
        for (int i = 0; i < items_left; i++) {
            items[i] = mas[i];
        }
        count = items_left;
    }

    void append(const Item &it) {
        if (count >= max_length - 1) return;
        items[count++] = it;
    };

    void append(const Item *lst, int length) {
        for (int i = 0; i < length && count < max_length; i++, count++) {
            items[count] = lst[i];
        }
    }

    Item *get_list() {
        return items;
    }

    int get_count() const {
        return count;
    }
};

int main(void) {
    Item lst[] = {
        {"Новости", 20},
        {"Модный приговор", 50},
        {"Жить здорово!", 60},
        {"Информационный канал", 15},
        {"Новости", 15},
        {"Давай поженимся!", 70}
    };
    TVProg tv(lst, 6);

    __ASSERT_TESTS__
            // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


    return 0;
}