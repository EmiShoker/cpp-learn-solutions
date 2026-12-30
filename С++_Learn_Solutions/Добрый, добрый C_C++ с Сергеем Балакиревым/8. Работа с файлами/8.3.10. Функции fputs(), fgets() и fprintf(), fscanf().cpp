// Дата сдачи: 2026-03-08

#include <stdio.h>

typedef struct {
    unsigned id;
    unsigned width, height, depth;
    double weight;
} BOX;

int main(void) {
    BOX st;
    scanf("%u; %u; %u; %u; %lf", &st.id, &st.width, &st.height, &st.depth, &st.weight);
    
    FILE *fp = stdout; // имитация отрытого файлового потока

    fprintf(fp, "box %u: %u x %u x %u", st.id, st.width, st.height, st.depth);
    
    // fclose(fp); закрывать стандартный поток не нужно


    return 0;
}