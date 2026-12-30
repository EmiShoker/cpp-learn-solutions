// Дата сдачи: 2026-10-05

#include <iostream>
#include <map>

int main() {
	const std::map<char, int> map = {
		{'I', 1},
		{'V', 5},
		{'X', 10},
		{'L', 50},
		{'C', 100},
		{'D', 500},
		{'M', 1000}
	};
	std::string ss;
	std::cin >> ss;
	int result = 0;
	for (auto it = ss.begin(); it != ss.end(); ++it) {
		auto it_next = std::next(it);
		char next_char = '\0';
		if (it_next != ss.end()) {
			next_char = *it_next;
		}
		switch (*it) {
			case 'I':
				if (next_char == 'V' or next_char == 'X') {
					result += (map.at(next_char) - map.at(*it));
					++it;
				}
				else {
					result +=  map.at(*it);
				}
				break;
			case 'V':
			case 'L':
			case 'D':
			case 'M':
				result += map.at(*it);
				break;
			case 'X':
				if (next_char == 'L' or next_char == 'C') {
					result += (map.at(next_char) - map.at(*it));
					++it;
				}
				else {
					result +=  map.at(*it);
				}
				break;
			case 'C':
				if (next_char == 'D' or next_char == 'M') {
					result += (map.at(next_char) - map.at(*it));
					++it;
				}
				else {
					result +=  map.at(*it);
				}
				break;
		}
	}
	std::cout << result << std::endl;
	return 0;
}