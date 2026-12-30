// Дата сдачи: 2026-04-08

#include <iostream>
#include <string>

class Notes {
    std::string title;  // название
    std::string author;  // автор
    int pages;   // число страниц

    public:
    void set_data(const std::string& title, const std::string& author, int pages) {
        this->title = title;
        this->author = author;
        this->pages = pages;
    }
    void set_data(const Notes& note) {
        this->title = note.title;
        this->author = note.author;
        this->pages = note.pages;
    }
    const std::string& get_title() {
        return this->title;
    }
    const std::string& get_author() {
        return this->author;
    }
    int get_pages() {
        return this->pages;
    }
};

int main(void)
{
    Notes *ptr_note1 = new Notes();
    Notes *ptr_note2 = new Notes();
    ptr_note1->set_data("Фантазия экспромт", "Ф. Шопен", 5);
    ptr_note2->set_data(*ptr_note1);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_note1;
    delete ptr_note2;

    return 0;
}