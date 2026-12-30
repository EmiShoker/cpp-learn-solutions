// Дата сдачи: 2026-07-10

#include <cstring>
#include <iostream>

void insertAr(char arr[], int num, char *ch, int length) {
	for (size_t i = length - 1; i >= num - 1; i--) { arr[i + 1] = arr[i]; }
	arr[num - 1] = *ch;
}


int main(void) {
	using namespace std;
	char ar[15] = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
	char symbol = '#';
	insertAr(ar, 3, &symbol, 7);
	__assertion_tests(ar); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}