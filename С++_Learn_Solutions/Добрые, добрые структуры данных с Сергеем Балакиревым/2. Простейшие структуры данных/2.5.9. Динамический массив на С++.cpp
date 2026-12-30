// Дата сдачи: 2026-07-11

#include <iostream>
#include <vector>

int main(void)
{
	using namespace std;

	int digit;
	cin >> digit;

	vector<int> divs;
	for (int i = 1; i <= digit; i++) {
		if (digit%i == 0) divs.push_back(i);
	}
	for (auto i : divs) cout << i << " ";
	__assertion_tests(divs, digit);   // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}