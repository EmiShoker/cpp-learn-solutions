// Дата сдачи: 2026-04-22

#include <iostream>

class LimitLength
{
    enum {min_length = -10, max_length = 10}; // границы допустимых значений
    int length {0}; // текущее значение
public:
    LimitLength(int len = 0) : length(len) {
        if (length < min_length) length = min_length;
        if (length > max_length) length = max_length;
    }

    int operator ++ (){
        if (length < max_length) {
            length++;
        }
        return length;
    }
    int operator ++ (int){
        if (length < max_length) {
            return length++;
        }
        return length;
    }
    int operator -- (){
        if (length > min_length) {
            length--;
        }
        return length;
    }
    int operator -- (int){
        if (length > min_length) {
            return length--;
        }
        return length;
    }
    int operator +=(int num) {
        return length += num;
    }
    int operator -=(int num) {
        return length -= num;
    }
    int operator *=(int num) {
        return length *= num;
    }
    int operator /=(int num) {
        return length /= num;
    }
    int get_length() const { return length; }
};