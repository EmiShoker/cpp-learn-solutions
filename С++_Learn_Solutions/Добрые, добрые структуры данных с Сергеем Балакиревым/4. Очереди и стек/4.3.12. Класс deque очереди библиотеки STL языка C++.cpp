// Дата сдачи: 2026-09-18

#include <iostream>
#include <list>

int main() {
	using namespace std;

	list<int> lst;

	int numbers[] = {76, 32, -44, 20, 16, 984, -100, 304, 2, 0, 1};
	for (int num : numbers) {
		lst.push_front(num);
	}

	for (int i = 0; i < 5; ++i) {
		if (!lst.empty()) {
			cout << lst.back();
			lst.pop_back();
			if (i < 4) cout << " ";
		}
	}
	cout << endl;
	return 0;
}