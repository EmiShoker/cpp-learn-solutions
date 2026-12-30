// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::string input;
	std::getline(std::cin, input);

	for (int i = 0, count = 0; i < input.length() - 1; i++) {
		while (input[i] == input[i + 1]) {
			i++;
		}
		count++;
		input = input.substr(0, count) + input.substr(i + 1, input.length());
		i = count;
	}
	std::cout << input;
	return 0;
}