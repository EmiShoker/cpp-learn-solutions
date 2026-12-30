// Дата сдачи: 2026-04-16

#include <iostream>

class DataThree {
    static const int MAX_INSTANCES = 3;
    static DataThree* instance[MAX_INSTANCES];
    static int instance_count;

    DataThree() {}
    ~DataThree() {}
    public:

    static DataThree* get_new_data() {
        if (instance_count < MAX_INSTANCES) {
            if (instance[instance_count]== nullptr) {
                instance[instance_count++] = new DataThree();
            }
            return instance[instance_count-1];
        }
        return instance[MAX_INSTANCES-1];
    }
    static void clear_data() {
        if (instance_count > 0) {
            for (int i = 0; i < instance_count; i++) {
                delete instance[i];
                instance[i] = nullptr;
            }
            instance_count = 0;
        }
    }
};

DataThree* DataThree::instance[MAX_INSTANCES]{nullptr};
int DataThree::instance_count = 0;

int main(void)
{
    DataThree *ptr_dates[5];

    ptr_dates[0] = DataThree::get_new_data();
    ptr_dates[1] = DataThree::get_new_data();
    ptr_dates[2] = DataThree::get_new_data();
    ptr_dates[3] = DataThree::get_new_data();
    ptr_dates[4] = DataThree::get_new_data();

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    //DataThree::clear_data();

    return 0;
}