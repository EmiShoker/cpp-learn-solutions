// Дата сдачи: 2026-03-20

#include <iostream>
#include <cmath>

enum { corners = 4 };

struct point {
    int x, y;
};

double get_line(const point &a1, const point &a2) {
    return sqrt(pow((a1.x - a2.x), 2) + pow((a1.y - a2.y), 2));
}

double sq_tr(const point &a, const point &b, const point &c) {
    auto ab = get_line(a, b);
    auto bc = get_line(b, c);
    auto ca = get_line(c, a);
    double p = (ab + bc + ca) / 2.0;
    return sqrt(p * (p - ab) * (p - bc) * (p - ca));
}

double get_quad_area(const point *f) {
    return sq_tr(f[0], f[1], f[2]) + sq_tr(f[0], f[2], f[3]);
}

int main() {
    point figure[corners];
    point pt{};
    int count = 0;
    while (count < corners && scanf("%d; %d", &figure[count].x, &figure[count].y) == 2)
        count++;

    if (count != corners) {
        puts("Неверное количество или формат входных данных.");
        return 1;
    }

    if (scanf("%d; %d", &pt.x, &pt.y) != 2) {
        puts("Неверное количество или формат входных данных.");
        return 2;
    }

    // int min_x = figure[0].x, max_x = figure[0].x;
    // int min_y = figure[0].y, max_y = figure[0].y;
    // for (int i = 1; i < corners; i++) {
    //     min_x = std::min(min_x, figure[i].x);
    //     max_x = std::max(max_x, figure[i].x);
    //     min_y = std::min(min_y, figure[i].y);
    //     max_y = std::max(max_y, figure[i].y);
    // }

    double total_area = get_quad_area(figure);
    // int points = 0;

    // for (int x = min_x; x <= max_x; x++) {
    //     for (int y = min_y; y <= max_y; y++) {
    //         point p = {x, y};
    //
    //         double sum_area = 0.0;
    //         sum_area += sq_tr(p, figure[0], figure[1]);
    //         sum_area += sq_tr(p, figure[1], figure[2]);
    //         sum_area += sq_tr(p, figure[2], figure[3]);
    //         sum_area += sq_tr(p, figure[3], figure[0]);
    //
    //         if (std::abs(total_area - sum_area) <= 0.01) {
    //             points++;
    //         }
    //     }
    // }
    double sum_area = 0.0;
    sum_area += sq_tr(pt, figure[0], figure[1]);
    sum_area += sq_tr(pt, figure[1], figure[2]);
    sum_area += sq_tr(pt, figure[2], figure[3]);
    sum_area += sq_tr(pt, figure[3], figure[0]);


    if (std::abs(total_area - sum_area) <= 0.01) {
        std::cout << "yes" << std::endl;
    } else {
        std::cout << "no" << std::endl;
    }
        return 0;
    }