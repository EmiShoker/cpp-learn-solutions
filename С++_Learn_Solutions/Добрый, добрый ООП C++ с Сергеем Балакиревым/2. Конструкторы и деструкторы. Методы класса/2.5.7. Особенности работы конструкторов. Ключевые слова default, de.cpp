// Дата сдачи: 2026-04-15

#include <iostream>

class Operator {
    long a {0}, b {0}, c {0};
    Operator(const Operator& op) = default;
public:
    Operator() = default;

    // Operator& operator=(const Operator&) = delete;


    Operator* create_copy()
    {
        Operator * ptr_obj = new Operator(*this);
        return ptr_obj;
    }
};