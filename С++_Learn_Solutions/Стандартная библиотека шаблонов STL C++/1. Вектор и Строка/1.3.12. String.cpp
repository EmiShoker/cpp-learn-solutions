// Дата сдачи: 2026-07-15

#include <iostream>
#include <string>


int main() {
	std::string str;
	std::getline(std::cin, str);
	size_t pos_scob = str.find("()");

	while (pos_scob != std::string::npos) {
		str = str.replace(pos_scob, 2, "o");
		pos_scob = str.find("()", pos_scob + 1);
	}
	size_t pos_al = str.find("(al)");
	while (pos_al != std::string::npos) {
		str = str.replace(pos_al, 4, "al");
		pos_al = str.find("(al)", pos_al + 2);
	}
	std::cout << str << std::endl;
	return 0;
}