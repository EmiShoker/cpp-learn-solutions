// Дата сдачи: 2026-01-31

#include <stdio.h>

// здесь определяйте макрос PI
#define MAX_WIDTH 256
#define MAX_HEIGHT 500

int main(void) {
    double width, height;
    scanf("%lf %lf", &width, &height);

    if (width > MAX_WIDTH) width = (double) MAX_WIDTH;
    if (height > MAX_HEIGHT) height = (double) MAX_HEIGHT;

    // здесь продолжайте программу
    printf("%.1f %.1f", width, height);
    return 0;
};