// Дата сдачи: 2026-04-17

#include <iostream>

class StudentMarks
{
    enum {max_length = 100};
    short marks[max_length] {0}; // массив оценок студента
    int count {0}; // количество оценок в массиве marks
public:
    StudentMarks(short* ms, int total)
    {
        count = (total > max_length) ? max_length : total;

        for(int i = 0; i < count; ++i)
            marks[i] = ms[i];
    }

    const short* get_marks() const { return marks; }
    int get_count() const { return count; }

    StudentMarks operator+(const StudentMarks &other) {
        short result[max_length] {};
        int total = (this->count + other.count > max_length)
                    ? max_length
                    : (this->count + other.count);

        for ( int i = 0;i < this->count; ++i) result[i] = this->marks[i];
        for ( int i = this->count;i < total; ++i) result[i] = other.marks[i-this->count];
        return StudentMarks(result, total);
    }

    StudentMarks operator+(int i) {
        short result[max_length] {};
        int total = (count +1 > max_length) ? max_length : count+1;
        for (int i = 0; i < this->count; ++i) result[i] = this->marks[i];
        result[count] = i;
        return StudentMarks(result, total);
    }
};