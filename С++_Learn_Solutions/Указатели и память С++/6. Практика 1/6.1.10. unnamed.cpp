// Дата сдачи: 2026-06-18

#include <iostream>
#include <vector>


int main() {
	int n;
	std::cin >> n;
	if (n == 0) std::cout <<"Empty Result" << std::endl;
	else {
		auto *arr = new double[n];

		for (int i = 0; i < n; i++) {
			arr[i] = (i + 1) * 0.2;
			std::cout << arr[i] << ' ';
		}


		delete[] arr;
	}
	
}