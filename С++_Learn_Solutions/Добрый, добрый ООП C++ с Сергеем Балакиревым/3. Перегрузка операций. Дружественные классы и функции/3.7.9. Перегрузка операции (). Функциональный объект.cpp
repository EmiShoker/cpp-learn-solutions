// Дата сдачи: 2026-04-26

#include <iostream>
#include <memory>

class Object {
    int data {0};
    std::shared_ptr<Object> next {nullptr};
public:
    Object(int d) : data(d)
    { }

    int get_data() const { return data; }
    std::shared_ptr<Object>& get_next() { return next; }
};

using shared_obj_ptr = std::shared_ptr<Object>;

class Stack {
    shared_obj_ptr top {nullptr};
public:
    shared_obj_ptr get_top() { return top; }

    void push(int data)
    {
        shared_obj_ptr node = std::make_shared<Object>(data);
        node->get_next() = top;
        top = node;
    }

    shared_obj_ptr pop() {
        if (!top) return nullptr;
        shared_obj_ptr ptr = top;
        top = top->get_next();
        return ptr;
    }
    Stack& operator=(const Stack& other) {
        if (this != &other) {
            shared_obj_ptr current = top;
            while (current) {
                shared_obj_ptr next_node = current->get_next();
                current->get_next() = nullptr;
                current = next_node;
            }
            top = nullptr;

            shared_obj_ptr other_current = other.top;
            shared_obj_ptr prev_mode = nullptr;

            while (other_current) {
                shared_obj_ptr next_node = std::make_shared<Object>(other_current->get_data());

                if (!prev_mode) top = next_node;
                else prev_mode->get_next() = next_node;

                prev_mode = next_node;
                other_current = other_current->get_next();
            }
        }
        return *this;
    }

    Stack& operator+=(int data) {
        this->push(data);
        return *this;
    }
    Stack& operator--(int) {
        this->pop();
        return *this;
    }
    Stack& operator--() {
        this->pop();
        return *this;
    }
};