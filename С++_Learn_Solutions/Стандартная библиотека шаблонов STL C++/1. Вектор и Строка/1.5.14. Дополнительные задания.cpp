// Дата сдачи: 2026-07-23

#include <iostream>
#include <vector>

int main() {
	std::string input;
	std::getline(std::cin, input);

	int max_len = 0;
	int cur_len = 0;
	std::string sub_input;

	for (auto &c : input) {
		size_t pos = sub_input.find(c);
		if (pos != std::string::npos) {
			sub_input = sub_input.substr(pos + 1);
			cur_len = sub_input.size();
		}
		sub_input += c;
		cur_len++;
		if (cur_len > max_len) {
			max_len = cur_len;
		}
	}
	std::cout << max_len << std::endl;
	return 0;
}