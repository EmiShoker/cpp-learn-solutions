// Дата сдачи: 2026-04-21

#include <iostream>

class Distance {
    enum type_assign {iadd_operator, iminus_operator, imul_operator, iddiv_operator};
    int dist {0};
    int _assign_operator(int right, type_assign type) {
        switch(type) {
            case iadd_operator:
                dist += right;
                break;
            case iminus_operator:
                dist -= right;
                break;
            case imul_operator:
                dist *= right;
                break;
            case iddiv_operator:
                dist /= right;
                break;
        }
        return dist;
    }
public:
    Distance(int d) : dist(d)
    { }

    Distance& operator+=(const Distance& right) {
        _assign_operator(right.dist, iadd_operator);
        return  *this;
    }
    Distance& operator-=(const Distance& right) {
        _assign_operator(right.dist, iminus_operator);
        return  *this;
    }
    Distance& operator*=(const Distance& right) {
        _assign_operator(right.dist, imul_operator);
        return  *this;
    }
    Distance& operator/=(const Distance& right) {
        if (right !=0) _assign_operator(right.dist, iddiv_operator);
        return  *this;
    }
    operator int() const {
        return dist;
    }

};