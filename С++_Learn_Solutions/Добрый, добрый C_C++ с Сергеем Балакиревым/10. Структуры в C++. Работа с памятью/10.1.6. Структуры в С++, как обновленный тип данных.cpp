// Дата сдачи: 2026-03-27

#include <iostream>

struct book {
    char title[200];
    char author[100];
    int price;
    int npages;

    double price_per_page() { return (double) price / npages; }
};

int main(void) {
    book lib[10];
    int count = 0;
    while (count < 10 && std::cin.getline(lib[count].title, 200) && std::cin.getline(lib[count].author, 100) && scanf("%d %d\n", &lib[count].price, &lib[count].npages)) {
        count++;
    }
    std::cout << std::fixed;
    std::cout.precision(2);
    for (int i = 0; i < count; i++) {
        std::cout << lib[i].price_per_page() << " ";
    }
    __ASSERT_TESTS__
    return 0;
}