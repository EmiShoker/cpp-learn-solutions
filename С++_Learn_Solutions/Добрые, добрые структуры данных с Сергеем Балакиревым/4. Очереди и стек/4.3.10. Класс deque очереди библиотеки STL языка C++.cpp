// Дата сдачи: 2026-09-17

#include <algorithm>
#include <iostream>
#include <string.h>
#include <deque>
#include <vector>

typedef struct {
	unsigned int num; // порядковый номер пакета
	char data[20]; // данные пакета (20 байт)
} PACKAGE;

int main(void) {
	using namespace std;
	std::deque<PACKAGE> buff;


	int x;
	char s[20];
	PACKAGE p;

	while (cin >> x) {
		fgetc(stdin);
		fgets(s, sizeof(s), stdin);
		for (int i = 0; i < sizeof(s); ++i)
			if (s[i] == '\n' || s[i] == '\r') s[i] = '\0';

		p.num = x;
		strcpy(p.data, s);
		buff.push_front(p);
	}

	char data_str[100];
	int offset = 0;

	std::vector<PACKAGE> sorted_package;
	while (!buff.empty()) {
		sorted_package.push_back(buff.back());
		buff.pop_back();
	}
	std::sort(sorted_package.begin(), sorted_package.end(), [](PACKAGE &a, PACKAGE &b) {
		return a.num < b.num;
	});

	for (const auto &p : sorted_package) {
		if (offset >= sizeof(data_str)) {
			break;
		}
		int bytes = 9;
		if (strlen(p.data) < 9) {
			bytes = strlen(p.data);
		}
		int remain = sizeof(data_str) - offset;
		if (bytes > remain) {
			bytes = remain;
		}
		strncpy(&data_str[offset], p.data, bytes);
		offset += bytes;
	}
	if (offset < sizeof(data_str)) {
		data_str[offset] = '\0';
	}
	else {
		data_str[sizeof(data_str) - 1] = '\0';
	}

	std::cout << data_str << std::endl;
	return 0;
}