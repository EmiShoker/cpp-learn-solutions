// Дата сдачи: 2026-04-18

#include <iostream>

class ColorRGB {
    unsigned char r{0}, g{0}, b{0};
public:
ColorRGB() =default;
    ColorRGB(unsigned char red, unsigned char green, unsigned char blue) : r(red), g(green), b(blue) {}
    unsigned get_color() { return r + g*256 + b*65536; }

    friend ColorRGB operator+(const ColorRGB &first, const ColorRGB &second);
};

ColorRGB operator+(const ColorRGB &first, const ColorRGB &second) {
    ColorRGB result{};
    result.r = (first.r + second.r) > 255 ? 255 : first.r + second.r;
    result.g = (first.g + second.g) > 255 ? 255 : first.g + second.g;
    result.b = (first.b + second.b) > 255 ? 255 : first.b + second.b;
    return result;
}