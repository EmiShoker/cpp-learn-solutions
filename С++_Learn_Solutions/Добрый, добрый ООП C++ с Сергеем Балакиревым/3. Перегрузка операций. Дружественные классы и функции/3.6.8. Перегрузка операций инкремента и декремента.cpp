// Дата сдачи: 2026-04-22

class LineDouble {
    double x0 {0}, y0 {0}, x1 {0}, y1 {0}; // координаты линии
    public:
    LineDouble() = default;
    LineDouble(double x0, double y0, double x1, double y1) : x0(x0), y0(y0), x1(x1), y1(y1) {}

    void set_coords(double a, double b, double c, double d){
        x0 = a;
        y0 = b;
        x1 = c;
        y1 = d;
    }
    void get_coords(double& a, double& b, double& c, double& d) const {
        a = x0;
        b = y0;
        c = x1;
        d = y1;
    }
    LineDouble operator+(const LineDouble& right) const {
        return {x0+right.x0, y0+right.y0, x1+right.x1, y1+right.y1};
    }
    LineDouble& operator+=(const double num) {
        x0 += num;
        y0 += num;
        x1 += num;
        y1 += num;
        return *this;
    }
    LineDouble& operator-=(const double num) {
        x0 -= num;
        y0 -= num;
        x1 -= num;
        y1 -= num;
        return *this;
    }
    LineDouble& operator+=(const LineDouble& right) {
        x0 += right.x0;
        y0 += right.y0;
        x1 += right.x1;
        y1 += right.y1;
        return *this;
    }
    LineDouble& operator-=(const LineDouble& right) {
        x0 -= right.x0;
        y0 -= right.y0;
        x1 -= right.x1;
        y1 -= right.y1;
        return *this;
    }
    LineDouble& operator++ () {
        x0+=0.1;
        y0+=0.1;
        x1+=0.1;
        y1+=0.1;
        return *this;
    }
    LineDouble operator++ (int) {
        LineDouble temp = *this;
        x0+=0.1;
        y0+=0.1;
        x1+=0.1;
        y1+=0.1;
        return temp;
    }
    LineDouble& operator-- () {
        x0-=0.1;
        y0-=0.1;
        x1-=0.1;
        y1-=0.1;
        return *this;
    }
    LineDouble operator-- (int) {
        LineDouble temp = *this;
        x0-=0.1;
        y0-=0.1;
        x1-=0.1;
        y1-=0.1;
        return temp;
    }
};