// Дата сдачи: 2026-07-10

#include <iostream>

void deleteAr(short arr[], int num, int length) {
	for (int i = num - 1; i < length - 1; i++) { arr[i] = arr[i + 1]; }
}

void insertAr(short arr[], int num, int ch, int length) {
	for (size_t i = length; i >= num - 1; i--) { arr[i + 1] = arr[i]; }
	arr[num - 1] = ch;
}

int main(void) {
	using namespace std;
	short digits[10] = {5, -4, 3, 10, 2, 7, 9, 2};
	insertAr(digits, 4, 101, 8);
	insertAr(digits, 5, 102, 9);


	__assertion_tests(digits); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}