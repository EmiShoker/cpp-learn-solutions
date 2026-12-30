// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main(void) {
	using namespace std;
	vector<char> buffer;
	buffer.reserve(512);
	string line = "methods: size; push_back;";
	for (auto ch : line) { buffer.push_back(ch); }

	cout << buffer.size() << ' ' << buffer.capacity() << endl;

	__assertion_tests(buffer); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}