// Дата сдачи: 2026-09-18

#include <iostream>
#include <stack>

int main(void) {
	using namespace std;

	std::stack<int> st;
	int x;
	while (cin >> x) {
		st.push(x);
	}
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}
	return 0;
}