// Дата сдачи: 2026-03-24

using calc_type = enum calc_mode {
    calc_perimetr,
    calc_square
};

int get_rect(int width, int height, calc_type type = calc_perimetr) {
    switch (type) {
        case calc_perimetr:
            return 2 * (width + height);
        case calc_square:
            return width * height;
    }
}

double get_rect(double width, double height, calc_type type = calc_perimetr) {
    switch (type) {
        case calc_perimetr:
            return 2 * (width + height);
        case calc_square:
            return width * height;
    }
}