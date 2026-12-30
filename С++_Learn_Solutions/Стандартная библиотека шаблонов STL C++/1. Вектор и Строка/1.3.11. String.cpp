// Дата сдачи: 2026-07-15

#include <iostream>
#include <string>


int main() {
	std::string jewels;
	std::string stones;
	std::getline(std::cin, jewels);
	std::getline(std::cin, stones);

	size_t sum = 0;
	for (auto &jewel : jewels) { for (auto &stone : stones) { if (jewel == stone) { sum++; } }} 
	std::cout << sum << '\n';
	return 0;
}