// Дата сдачи: 2026-04-16

#include <iostream>

class DeskTop {
    int width{}, height{};
    static DeskTop* instance_ptr;

    DeskTop() = default;
    DeskTop(const DeskTop&) = delete;

    public:
    static DeskTop* get_instance(int w, int h) {
        if (!instance_ptr) {
            instance_ptr = new DeskTop();
            instance_ptr->width = w;
            instance_ptr->height = h;
        }
        return instance_ptr;
    }

    int get_width() { return width; }
    int get_height() { return height; }
};

DeskTop* DeskTop::instance_ptr{nullptr};

int main(void)
{
    DeskTop *ptr_desk = DeskTop::get_instance(500, 200);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}