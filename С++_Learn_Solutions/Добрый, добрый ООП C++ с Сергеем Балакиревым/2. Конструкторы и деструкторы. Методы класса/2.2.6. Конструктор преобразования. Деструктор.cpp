// Дата сдачи: 2026-04-09

#include <cstring>
#include <iostream>

class Vector3D {
    int x, y, z;
public:
    Vector3D(const char *str) {

        x = atoi(str);
        const char *ptr = strchr(str, ' ');
        if (ptr != nullptr) {
            y = atoi(ptr+1);
            ptr = strchr(ptr+1, ' ');
            if (ptr != nullptr) {z = atoi(ptr+1);}
            else{
                z=0;
            }
        }
        else {
            y=0;
            z=0;
        }
    }
    Vector3D(const int *ar1) {
        x = ar1[0];
        y = ar1[1];
        z = ar1[2];
    }
    void get_coords(int& a, int& b, int& c)
          { a = x; b = y; c = z; }
};