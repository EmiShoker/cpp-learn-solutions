// Дата сдачи: 2026-04-18

#include <iostream>
#include <string>
#include <utility>

struct PhoneBookItem {
    std::string fio; // ФИО контакта
    std::string phone_number; // номер телефона

    PhoneBookItem() = default;
    PhoneBookItem(std::string fio, std::string phone_number)
        : fio(std::move(fio)), phone_number(std::move(phone_number))
    { }
};

class PhoneBook {
    enum { max_phone_book = 100 }; // максимальная емкость телефонной книжки
    PhoneBookItem* phone_book {nullptr}; // массив из записей
    size_t count {0}; // количество записей в телефонной книжке
public:
    PhoneBook()
    {
        phone_book = new PhoneBookItem[max_phone_book];
    }
    PhoneBook(PhoneBookItem* lst, size_t size)
    {
        count = (size > max_phone_book) ? max_phone_book : size;

        phone_book = new PhoneBookItem[max_phone_book];
        for(int i = 0;i < count; ++i)
            phone_book[i] = lst[i];
    }
    PhoneBook(const PhoneBook &other) : phone_book(new PhoneBookItem[max_phone_book]), count(other.count) {
        std::copy(other.phone_book, other.phone_book + other.count , phone_book);
    }
    ~PhoneBook() { delete[] phone_book; phone_book = nullptr; }

    const PhoneBookItem* get_phone_book(){ return phone_book; }
    size_t get_count() const{ return count; }
    bool append(const PhoneBookItem& item) {
        if (count < max_phone_book ) {
            phone_book[count++] = item;
            return true;
        }
        return false;
    }

    PhoneBook operator+(const PhoneBookItem &item) {
        PhoneBook temp = *this;
        if (temp.count < max_phone_book ) {
            temp.phone_book[temp.count++] = item;
        }
        return temp;
    }
    PhoneBook& operator=(const PhoneBook &other) {
        if (this != &other) {
            auto *new_book = new PhoneBookItem[max_phone_book];
            size_t new_count = other.count;

            std::copy(other.phone_book, other.phone_book + new_count, new_book);

            delete[] phone_book;
            phone_book = new_book;
            count = new_count;
        }
        return *this;
    }
};

int main(void)
{
    PhoneBookItem items[] = {
        {"А. Дзюба", "+71237694401"},
        {"П. Гагарина", "+79234694105"},
            {"О. Бузова", "+79041563055"},
                {"Тимати", "+79121000000"}};
    PhoneBook phone_lst(items, sizeof(items)/sizeof(items[0]));

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    // здесь освобождайте память

    return 0;
}