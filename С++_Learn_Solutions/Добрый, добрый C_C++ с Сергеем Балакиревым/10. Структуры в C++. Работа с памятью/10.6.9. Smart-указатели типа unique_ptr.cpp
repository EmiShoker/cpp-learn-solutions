// Дата сдачи: 2026-04-01

#include <iostream>
#include <memory>

struct object {
private:
    short data;
    object *next;

public:
    object(short d) : data(d), next(nullptr) {
    }

    object *get_next() { return next; }
    short get_data() { return data; }
    void set_next(object *ptr) { next = ptr; };
    void set_data(short d) { data = d; }
};

using st_unique_ptr = std::unique_ptr<object>;

void push(st_unique_ptr &top, short data) {
    st_unique_ptr new_object = std::make_unique<object>(data);
    new_object->set_next(top.release());
    top = std::move(new_object);
}

void erase(object *top) {
    if (!top) return;
    erase(top->get_next());
    delete top;
}

int main(void) {
    st_unique_ptr top;

    for (int i = 1; i <= 7; ++i)
        push(top, i);

    // здесь продолжайте функцию main
    object *current = top.get();

    while (current != nullptr) {
        std::cout << current->get_data() << " ";
        current = current->get_next();
    }
    std::cout << std::endl;

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

    erase(top.release());
    
    return 0;
}