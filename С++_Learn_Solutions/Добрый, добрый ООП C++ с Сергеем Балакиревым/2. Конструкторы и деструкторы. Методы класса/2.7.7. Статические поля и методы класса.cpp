// Дата сдачи: 2026-04-15

#include <iostream>

class Window {
    static unsigned long total;
    int width{}, height{}, color{};

    public:
    Window(int width, int height, int color) : width(width), height(height), color(color) {
        total++;
    }
    
    static unsigned long get_total() {return total;}

    void set_size(int w, int h) {this->width = w; this->height=h;}
    void get_size(int &w, int &h) {w =width; h =height;}
    int get_color() {return color;}
};

unsigned long Window::total{0};

int main(void)
{
    Window *ptr_wnd = new Window(200, 100, 255);

    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    delete ptr_wnd;

    return 0;
}