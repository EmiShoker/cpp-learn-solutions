// Дата сдачи: 2026-04-18

#include <iostream>

class Distance {
    long dist{};

    public:
    Distance() = default;
    Distance(long dst) : dist(dst) {}

    friend void set_distance(Distance& dst, long value); // заносит в поле dist объекта dst значение value
   friend long get_distance(const Distance& dst); // возвращает значение поля dist объекта dst
    friend double distance_to_meters(const Distance& dst); // возвращает значение поля dist объекта dst в метрах

    friend Distance operator+(const Distance &first, const Distance &second);
};
void set_distance(Distance& dst, long value) {
    dst.dist = value;
}
long get_distance(const Distance& dst) {
    return dst.dist;
}
double distance_to_meters(const Distance& dst){return (double)dst.dist/1000.0;}

Distance operator+(const Distance &first, const Distance &second) {
    Distance res{};
    res.dist = first.dist + second.dist;
    return res;
}
int main(void)
{
    Distance d{783};
    std::cout << std::fixed;
    std::cout.precision(2);
    std::cout << get_distance(d) << " "<< distance_to_meters(d) << std::endl;
    __ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)

    return 0;
}